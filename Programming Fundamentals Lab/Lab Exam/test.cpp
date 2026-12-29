#include <iostream>
#include <cstdlib>
using namespace std;
const int val = 3;
void intboard(char board[val][val]);
void disboard(char board[val][val]);
void move(char board[val][val], char player);
bool checkWin(char board[val][val], char player);
bool checkDraw(char board[val][val]);
int main() {
    char board[val][val];
    char player = 'X';
    intboard(board);
    disboard(board);
    while (true) {
        move(board, player);
        disboard(board);
        if (checkWin(board, player)) {
            cout << "Player " << player << " wins!" << endl;
            break;
        }
        if (checkDraw(board)) {
            cout << "It's a draw!" << endl;
            break;
        }
        player = (player == 'X') ? 'O' : 'X';
    }
}
void intboard(char board[val][val]) {
    for (int i = 0; i < val; i++) {
        for (int j = 0; j < val; j++) {
            board[i][j] = '-';
        }
    }
}
void disboard(char board[val][val]) {
    for (int i = 0; i < val; i++) {
        for (int j = 0; j < val; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}
void move(char board[val][val], char player) {
    int row, col;
    while (true) {
        cout << "Player " << player << ", enter row and column (1-3): ";
        cin >> row >> col;
        if (cin.eof()) {
            exit(0);
        }
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input." << endl;
        }
        else if (row < 1 || row > val || col < 1 || col > val) {
            cout << "Out of range." << endl;
        }
        else if (board[row - 1][col - 1] != '-') {
            cout << "Cell already taken." << endl;
        }
        else {
            board[row - 1][col - 1] = player;
            return;
        }
    }
}
bool checkWin(char board[val][val], char player) {
    bool diagonal = true, antiDiagonal = true;
    for (int i = 0; i < val; i++) {
        bool rowWin = true, colWin = true;
        for (int j = 0; j < val; j++) {
            if (board[i][j] != player) rowWin = false;
            if (board[j][i] != player) colWin = false;
        }
        if (rowWin || colWin) return true;
        if (board[i][i] != player) diagonal = false;
        if (board[i][val - 1 - i] != player) antiDiagonal = false;
    }
    return diagonal || antiDiagonal;
}
bool checkDraw(char board[val][val]) {
    for (int i = 0; i < val; i++) {
        for (int j = 0; j < val; j++) {
            if (board[i][j] == '-') return false;
        }
    }
    return true;
}