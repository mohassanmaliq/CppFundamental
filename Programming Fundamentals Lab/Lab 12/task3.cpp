#include <iostream>
using namespace std;
int main(){
    int* lives = new int;
    double* timer = new double;
    cout << "Enter lives: ";
    cin >> *lives;
    cout << "Enter time left (seconds): ";
    cin >> *timer;
    *lives = *lives - 1;
    *timer = *timer + 15.5;
    cout << "After update: lives = " << *lives << ", time left = " << *timer << endl;
    delete lives;
    delete timer;
    lives = nullptr;
    timer = nullptr;
    if (lives == nullptr && timer == nullptr)
        cout << "Memory released successfully." << endl;
    return 0;
}