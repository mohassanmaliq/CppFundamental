#include <iostream>
#include <cstdlib>
#include <cctype>
#include <ctime>
#include <fstream>
using namespace std;

const int SIZE = 10;
const int ZOMBIES = 8;
const int OBSTACLES = 10;
const int PACKS = 5;

int zombie = ZOMBIES;
int health = 100;
int pr, pc;   // player row and column
int killed = 0;
int score = 0;
bool visited[SIZE][SIZE];

void setup(int map[SIZE][SIZE]);
void addelements(int map[SIZE][SIZE]);
bool movePlayer(int map[SIZE][SIZE], char dir);
void moveZombies(int map[SIZE][SIZE]);
void attack(int map[SIZE][SIZE], int row, int col);
int countZombies(int map[SIZE][SIZE], int index);
bool pathExists(int map[SIZE][SIZE], int r, int c, int tr, int tc);

int main(){
    srand(time(0));
    int map[SIZE][SIZE];
    char choice;
    cout<<"=========================================="<<endl;
    cout<<"++++++++++++  Game Started   +++++++++++++"<<endl;
    cout<<"----------------CONTROLS------------------"<<endl;
    cout<<" W=up A=left D=right S=down F=attack C=check path "<<endl;   // CHANGED: added C
    cout<<"-----------------LEGENDS------------------"<<endl;
    cout<<" P=player Z=zombie #=obstacle H=healthPack"<<endl;
    setup(map);

    while(health>0 && countZombies(map, 0)>0){          // CHANGED: see note 1 below
    cout<<endl;
    addelements(map);
    cout<<"Health: "<<health<<"  Zombies left: "<<countZombies(map, 0)<<endl;
    cout<<"Score: "<<score<<endl;
    cout<<"Enter your move: ";
    cin>>choice;
    choice = tolower(choice);
    if (choice == 'w' || choice == 'a' || choice == 's' || choice == 'd'){
        if (!movePlayer(map, choice)){
            cout<<"Blocked!"<<endl;
        }
        moveZombies(map);
    }
    else if (choice == 'f'){
        attack(map, pr, pc);
        moveZombies(map);
    }
    else if (choice == 'c'){
        int tr, tc;
        cout<<"Enter target row and column (0-9): ";
        cin>>tr>>tc;
        for (int i = 0; i < SIZE; i++)
            for (int j = 0; j < SIZE; j++)
                visited[i][j] = false;

        if (pathExists(map, pr, pc, tr, tc))
            cout<<"A path exists!"<<endl;
        else
            cout<<"No path exists."<<endl;
    }
    else
        cout<<"Invalid move."<<endl;
    }//whilelooop
    ofstream file("result.txt");
    if (health > 0){
        cout << "You survived!" << endl;
        file << "Status: Survived" << endl;
    }
    else{
        cout << "Game over!" << endl;
        file << "Status: Dead" << endl;
    }
    addelements(map);
    cout<<"Final Score: "<<score<<endl; 
    file << "Score: "<<score<<endl;
    file.close();
    return 0;
}

void setup(int map[SIZE][SIZE]){
    for (int i = 0; i < SIZE; i++){
        for (int j = 0; j < SIZE; j++){
            map[i][j] = 0;
        }
    }
    //zombie
    int placed = 0;
    while (placed < ZOMBIES){
        int a = rand() % SIZE;
        int b = rand() % SIZE;
        if (map[a][b] == 0){
            map[a][b] = 1;
            placed++;
        }
    }
    //obstacles
    placed = 0;
    while (placed < OBSTACLES){
        int a = rand() % SIZE;
        int b = rand() % SIZE;
        if (map[a][b] == 0){
            map[a][b] = 2;
            placed++;
        }
    }
    //Health pack
    placed = 0;
    while (placed < PACKS){
        int a = rand() % SIZE;
        int b = rand() % SIZE;
        if (map[a][b] == 0){
            map[a][b] = 3;
            placed++;
        }
    }
    //player
    placed = 0;
    while (placed < 1){
        int a = rand() % SIZE;
        int b = rand() % SIZE;
        if (map[a][b] == 0){
            map[a][b] = 4;
            pr = a;          
            pc = b;
            placed++;
        }
    }
}

void addelements(int map[SIZE][SIZE]){
    for (int i = 0; i < SIZE; i++){
        for (int j = 0; j < SIZE; j++){
            switch (map[i][j]){
                case 0:
                cout << " . ";
                break;
                case 1:
                cout << " Z ";
                break;
                case 2:
                cout << " # ";
                break;
                case 3:
                cout << " H ";
                break;
                case 4:
                cout << " P ";
                break;
            }
        }
        cout << endl;
    }
}

bool movePlayer(int map[SIZE][SIZE], char dir){
    int nr = pr;
    int nc = pc;

    if (dir == 'w') nr--;
    else if (dir == 's') nr++;
    else if (dir == 'a') nc--;
    else if (dir == 'd') nc++;
    // outside the arena
    if (nr < 0 || nr >= SIZE || nc < 0 || nc >= SIZE)
        return false;
    // obstacle or zombie in the way
    if (map[nr][nc] == 2 || map[nr][nc] == 1)
        return false;
    // health pack
    if (map[nr][nc] == 3){
        health += 10;
        cout << "Health pack! +10" << endl;
    }
    map[pr][pc] = 0;
    pr = nr;
    pc = nc;
    map[pr][pc] = 4;
    return true;
}

void moveZombies(int map[SIZE][SIZE]){
    for (int r = 0; r < SIZE; r++){
        for (int c = 0; c < SIZE; c++){
            if (map[r][c] != 1)
                continue;
            int nr = r;
            int nc = c;
            //up/down
            if (pr > r) nr++;
            else if (pr < r) nr--;
            //if that cell is not free step left/right
            if (map[nr][nc] != 0 && map[nr][nc] != 4){
                nr = r;
                nc = c;
                if (pc > c) nc++;
                else if (pc < c) nc--;
            }
            //attack
            if (map[nr][nc] == 4){
                health -= 20;
                if (health < 0) health = 0;
                map[r][c] = 0;
                zombie--;
                cout << "A zombie hit you! -20 health" << endl;
                score -= 10;
            }
            else if (map[nr][nc] == 0){         // empty: move
                map[r][c] = 0;
                map[nr][nc] = 5;                // 5 = already moved this turn
            }
        }
    }
    for (int r = 0; r < SIZE; r++){
        for (int c = 0; c < SIZE; c++){
            if (map[r][c] == 5)
                map[r][c] = 1;
        }
    }
}

void attack(int map[SIZE][SIZE], int row, int col){
    int count = 0;

    for (int i = row - 1; i <= row + 1; i++){
        for (int j = col - 1; j <= col + 1; j++){
            if (i >= 0 && i < SIZE && j >= 0 && j < SIZE && map[i][j] == 1){
                map[i][j] = 0;
                zombie--;
                killed++;
                count++;
                score += 20;
            }
        }
    }
    cout << "You killed " << count << " zombie(s)!" << endl;
}

int countZombies(int map[SIZE][SIZE], int index){
    if (index == 100)
        return 0;
    if (map[index / 10][index % 10] == 1)
        return 1 + countZombies(map, index + 1);
    return countZombies(map, index + 1);
}

bool pathExists(int map[SIZE][SIZE], int r, int c, int tr, int tc){
    if (r < 0 || r >= SIZE || c < 0 || c >= SIZE)
        return false;
    if (map[r][c] == 2 || visited[r][c])
        return false;
    if (r == tr && c == tc)
        return true;
    visited[r][c] = true;
    return pathExists(map, r - 1, c, tr, tc) ||
           pathExists(map, r + 1, c, tr, tc) ||
           pathExists(map, r, c - 1, tr, tc) ||
           pathExists(map, r, c + 1, tr, tc);
}
