#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int rows = 5;
const int cols = 20;
const int maxturns = 100;

char track[rows][cols];
int carid[rows];
int carspeed[rows];
int carpos[rows];
int slowturns[rows];
int history[rows][maxturns];
int turnnumber = 0;
bool raceover = false;
int winnerindex = -1;

int raceCount(bool add) {
    static int total = 0;
    if (add) {
        total++;
    }
    return total;
}

void initTrack() {
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            track[r][c] = '.';
        }
        carid[r] = r + 1;
        carpos[r] = 0;
        slowturns[r] = 0;
        carspeed[r] = r + 2;
        for (int t = 0; t < maxturns; t++) {
            history[r][t] = 0;
        }
    }

    for (int i = rows - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = carspeed[i];
        carspeed[i] = carspeed[j];
        carspeed[j] = temp;
    }
    turnnumber = 0;
    raceover = false;
    winnerindex = -1;
}

void generateObstacles() {
    for (int k = 0; k < 15; k++) {
        int r = rand() % rows;
        int c = 1 + rand() % (cols - 2);
        track[r][c] = '#';
    }
}

void moveCars() {
    for (int i = 0; i < rows; i++) {
        int steps = carspeed[i];
        if (slowturns[i] > 0) {
            steps = carspeed[i] / 2;
            if (steps < 1) {
                steps = 1;
            }
            slowturns[i]--;
        }
        int start = carpos[i];
        for (int s = 0; s < steps; s++) {
            if (carpos[i] >= cols - 1) {
                break;
            }
            carpos[i]++;
            if (track[i][carpos[i]] == '#') {
                track[i][carpos[i]] = '.';
                slowturns[i] = 3;
                break;
            }
        }
        history[i][turnnumber] = carpos[i] - start;
    }
    turnnumber++;
}

void displayRace() {
    cout << endl;
    for (int r = 0; r < rows; r++) {
        cout << "Lane " << r + 1 << " |";
        for (int c = 0; c < cols; c++) {
            if (carpos[r] == c) {
                cout << carid[r];
            } else {
                cout << track[r][c];
            }
        }
        cout << "|" << endl;
    }
    cout << endl;
}

int determineWinner() {
    for (int i = 0; i < rows; i++) {
        if (carpos[i] >= cols - 1) {
            return i;
        }
    }
    return -1;
}

int totalDistance(int car, int turns) {
    if (turns == 0) {
        return 0;
    }
    return history[car][turns - 1] + totalDistance(car, turns - 1);
}

void displayStatus() {
    cout << endl << "Turn: " << turnnumber << "   Races fiinsh: " << raceCount(false) << endl;
    for (int i = 0; i < rows; i++) {
        cout << "Car " << carid[i]
             << " - speed " << carspeed[i]
             << " - distance " << totalDistance(i, turnnumber);
        if (slowturns[i] > 0) {
            cout << " - slowed (" << slowturns[i] << " turns left)";
        }
        cout << endl;
    }
}

void searchCar(int id) {
    for (int i = 0; i < rows; i++) {
        if (carid[i] == id) {
            cout << "Car " << id << " found: speed " << carspeed[i]
                 << ", distance " << totalDistance(i, turnnumber) << endl;
            return;
        }
    }
    cout << "Car " << id << " not found." << endl;
}

void sortCars() {
    int order[rows];
    for (int i = 0; i < rows; i++) {
        order[i] = i;
    }
    for (int i = 0; i < rows - 1; i++) {
        for (int j = 0; j < rows - 1 - i; j++) {
            if (totalDistance(order[j], turnnumber) < totalDistance(order[j + 1], turnnumber)) {
                int temp = order[j];
                order[j] = order[j + 1];
                order[j + 1] = temp;
            }
        }
    }
    cout << "Cars sorted by distance:" << endl;
    for (int i = 0; i < rows; i++) {
        cout << i + 1 << ". Car " << carid[order[i]]
             << " - " << totalDistance(order[i], turnnumber) << endl;
    }
}

void showLeader() {
    int best = 0;
    for (int i = 1; i < rows; i++) {
        if (totalDistance(i, turnnumber) > totalDistance(best, turnnumber)) {
            best = i;
        }
    }
    cout << "Leading car: Car " << carid[best]
         << " with distance " << totalDistance(best, turnnumber) << endl;
}

void saveResults() {
    ofstream file("race_results.txt", ios::app);
    if (!file) {
        cout << "Could not open file." << endl;
        return;
    }
    file << "Race " << raceCount(false) << " (turns: " << turnnumber << ")" << endl;
    for (int i = 0; i < rows; i++) {
        file << "Car " << carid[i] << ": speed " << carspeed[i]
             << ", distance " << totalDistance(i, turnnumber) << endl;
    }
    if (raceover) {
        file << "Winner: Car " << carid[winnerindex] << endl;
    } else {
        file << "race not finished" << endl;
    }
    file << "-----------------" << endl;
    file.close();
    cout << "Results saved to race_results.txt" << endl;
}

void newRace() {
    initTrack();
    generateObstacles();
    raceCount(true);
}

int main() {
    srand(time(0));
    newRace();

    int choice;
    do {
        cout << endl << "=== Racing Championship Simulator ===" << endl;
        cout << "1. Play next turn" << endl;
        cout << "2. Display race status" << endl;
        cout << "3. Search car by ID" << endl;
        cout << "4. Sort cars by distance" << endl;
        cout << "5. Display leading car" << endl;
        cout << "6. Save results to file" << endl;
        cout << "7. Start new race" << endl;
        cout << "0. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            if (raceover) {
                cout << "Race is over. Start a new race (option 7)." << endl;
            } else if (turnnumber >= maxturns) {
                cout << "Too many turns. Start a new race." << endl;
            } else {
                moveCars();
                displayRace();
                winnerindex = determineWinner();
                if (winnerindex != -1) {
                    raceover = true;
                    cout << "Winner: Car " << carid[winnerindex] << "!" << endl;
                }
            }
        } else if (choice == 2) {
            displayRace();
            displayStatus();
        } else if (choice == 3) {
            int id;
            cout << "Enter car no : ";
            cin >> id;
            searchCar(id);
        } else if (choice == 4) {
            sortCars();
        } else if (choice == 5) {
            showLeader();
        } else if (choice == 6) {
            saveResults();
        } else if (choice == 7) {
            newRace();
            cout << "New race started." << endl;
            displayRace();
        } else if (choice != 0) {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);

    return 0;
}