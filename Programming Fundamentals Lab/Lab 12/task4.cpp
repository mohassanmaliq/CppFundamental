#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "How many players? ";
    cin >> n;
    int* scores = new int[n];
    for (int i = 0; i < n; i++){
        cout << "Enter score of player " << i + 1 << ": ";
        cin >> scores[i];
    }
    int total = 0;
    int highest = scores[0];
    int highestIndex = 0;
    for (int i = 0; i < n; i++){
        total = total + scores[i];
        if (scores[i] > highest){
            highest = scores[i];
            highestIndex = i;
        }}
    double average = (double)total / n;
    cout << "Total   : " << total << endl;
    cout << "Average : " << average << endl;
    cout << "Highest : " << highest << " (Player " << highestIndex + 1 << ")" << endl;
    delete[] scores;
    scores = nullptr;
    return 0;
}