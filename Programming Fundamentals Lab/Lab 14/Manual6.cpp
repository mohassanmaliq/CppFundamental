#include <iostream>
#include <string>
using namespace std;
enum Menu { ADD = 1, DISPLAY, SEARCH, EXIT_APP };
struct Date {
    int day, month, year;
};
struct Student {
    int rollNo;
    string name;
    Date admission;
};
const int MAX = 50; 
int findStudent(const Student list[], int count, int rollNo) {
    for (int i = 0; i < count; i++) {
        if (list[i].rollNo == rollNo) {
            return i;
        }
    }
    return -1;
}
void printStudent(const Student& s) {
    cout << s.rollNo << " | " << s.name << " | " << s.admission.day << "-"
        << s.admission.month << "-" << s.admission.year << endl;
}
int main() {
    Student list[MAX];
    int count = 0, choice = 0, rollNo, index;
    while (choice != EXIT_APP) {
        cout << "\n1. Add  2. Display  3. Search  4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == ADD && count < MAX) {
            Student s;
            cout << "Enter roll number and name: ";
            cin >> s.rollNo >> s.name;
            cout << "Enter admission date (day month year): ";
            cin >> s.admission.day >> s.admission.month >> s.admission.year;
            list[count] = s;
            count++;
        }
        else if (choice == ADD) {
            cout << "Record list is full" << endl;
        }
        else if (choice == DISPLAY) {
            for (int i = 0; i < count; i++) {
                printStudent(list[i]);
            }
        }
        else if (choice == SEARCH) {
            cout << "Enter roll number: ";
            cin >> rollNo;
            index = findStudent(list, count, rollNo);
            if (index == -1) {
                cout << "Record not found" << endl;
            }
            else {
                printStudent(list[index]);
            }
        }
    }
    return 0;
}
