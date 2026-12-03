#include <iostream>
using namespace std;
void addBonus(int* score, int bonus);
void levelUp(int* level, int* health);

int main(){
    int score, level, health, bonus;
    cout << "Enter score: ";
    cin >> score;
    cout << "Enter level: ";
    cin >> level;
    cout << "Enter health: ";
    cin >> health;
    cout << "Enter bonus points: ";
    cin >> bonus;
    addBonus(&score, bonus);
    cout << "After addBonus : score = " << score << endl;
    levelUp(&level, &health);
    cout << "After levelUp  : level = " << level << ", health = " << health << endl;
    return 0;
}

void addBonus(int* score, int bonus){
    *score = *score + bonus;
}

void levelUp(int* level, int* health){
    *level = *level + 1;
    *health = 100;
}