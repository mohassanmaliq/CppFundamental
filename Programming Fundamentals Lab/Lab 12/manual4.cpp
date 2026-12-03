#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "How many students? ";
    cin >> n;
    int* marks = new int[n];
    for (int i = 0; i < n; i++){
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum = sum + marks[i];
    cout << "Average = " << (double)sum / n << endl;
    delete[] marks;
    marks = nullptr;
    return 0;
}