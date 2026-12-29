#include <iostream>
using namespace std;
const int val = 3;
char player = 'X';
bool status = true;
void intboard(char board[val][val]);
void disboard(char board[val][val]);
void move(char board[val][val], char player);
bool checkWin(char board[val][val], char player);
int main() {
    char board[val][val];
    int moves = 0;
    intboard(board);
    disboard(board);
    while (status) {
        move(board, player);
        moves++;
        disboard(board);
        if (checkWin(board, player)) {
            cout << "Player " << player << " wins!" << endl;
            status = false;
        }
        else if (moves == val * val) {
            cout << "It's a draw!" << endl;
            status = false;
        }
        else {
            if (player == 'X')
                player = 'O';
            else 
                player = 'X';
        }
    }
    return 0;
}

void intboard(char board[val][val]) {
    for (int i = 0; i < val; i++) {
        for (int j = 0; j < val; j++) {
            board[i][j] = 0;
        }
    }
}
void disboard(char board[val][val]) {
    for (int i = 0; i < val; i++) {
        for (int j = 0; j < val; j++) {
            if (board[i][j] == 0)
                cout << "- ";
            else
                cout << board[i][j] << " ";
        }
        cout << endl;
    }
}

void move(char board[val][val], char player) {
    int row, col;
    bool validMove = false;
    cout << "Player : " << player << "\nEnter Your Move (row and column): " << endl;

    do {
        cin >> row >> col;
        if (row < 1 || row > val || col < 1 || col > val) 
            cout << "Out of range. Try Again." << endl;
        else if (board[row - 1][col - 1] != 0) 
            cout << "Invalid Move. Place already occupied." << endl;
        else {
            board[row - 1][col - 1] = player;
            validMove = true;
        }
    } while (!validMove);
}
bool checkWin(char board[val][val], char player) {
    // Check rows
    for (int r = 0; r < val; r++) {
        if (board[r][0] == player && board[r][1] == player && board[r][2] == player) {
            return true;
        }
    }
    for (int c = 0; c < val; c++) {
        if (board[0][c] == player && board[1][c] == player && board[2][c] == player) {
            return true;
        }
    }
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) {
        return true;
    }
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) {
        return true;
    }
    return false;
}