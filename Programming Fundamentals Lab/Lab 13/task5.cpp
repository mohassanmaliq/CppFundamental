#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> scores;
    int choice, score;
    cout << "===== Score Board =====" << endl;
    cout << "1. Add Score" << endl;
    cout << "2. Show All Scores" << endl;
    cout << "3. Highest and Lowest" << endl;
    cout << "4. Remove Last Score" << endl;
    cout << "5. Exit" << endl;
    do {
        cout << endl << "Enter choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter score: ";
            cin >> score;
            scores.push_back(score);
            cout << "Score added." << endl;
            break;
        case 2:
            if (scores.empty()) {
                cout << "No scores yet." << endl;
            }
            else {
                cout << "Scores: ";
                for (int i = 0; i < scores.size(); i++) {
                    cout << scores[i] << " ";
                }
                cout << "(Total: " << scores.size() << ")" << endl;
            }
            break;
        case 3:
            if (scores.empty()) {
                cout << "No scores yet." << endl;
            }
            else {
                int highest = scores[0];
                int lowest = scores[0];
                for (int i = 1; i < scores.size(); i++) {
                    if (scores[i] > highest) highest = scores[i];
                    if (scores[i] < lowest)  lowest = scores[i];
                }
                cout << "Highest: " << highest << endl;
                cout << "Lowest: " << lowest << endl;
            }
            break;
        case 4:
            if (scores.empty()) {
                cout << "Nothing to remove." << endl;
            }
            else {
                cout << "Removed score: " << scores.back() << endl;
                scores.pop_back();
            }
            break;
        case 5:
            cout << "Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice! Please enter 1-5." << endl;
        }
    } while (choice != 5);
    return 0;
}