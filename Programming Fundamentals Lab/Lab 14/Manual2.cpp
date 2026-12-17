#include <iostream>
#include <string>
using namespace std;
struct Student {
    string name;
    int rollNo;
    float marks;
};
int main() {
    const int SIZE = 3;
    Student s[SIZE];
    float total = 0;
    int top = 0;
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter name of student " << i + 1 << ": ";
        getline(cin, s[i].name);
        cout << "Enter roll number and marks: ";
        cin >> s[i].rollNo >> s[i].marks;
        cin.ignore();
    }
    for (int i = 0; i < SIZE; i++) {
        total = total + s[i].marks;
        if (s[i].marks > s[top].marks) {
            top = i;
        }
    }
    cout << "\nAverage marks = " << total / SIZE << endl;
    cout << "Highest marks = " << s[top].marks << " by " << s[top].name << endl;
    return 0;
}
