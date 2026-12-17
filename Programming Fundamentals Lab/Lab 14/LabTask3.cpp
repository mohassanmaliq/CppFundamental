#include <iostream>
#include <string>
using namespace std;
struct Date {
    int day, month, year;
};
struct Address {
    int houseNo;
    string city;
};
struct Employee {
    int id;
    string name;
    double salary;
    Date joining;      
    Address address;
};
int main() {
    const int SIZE = 3;
    Employee e[SIZE];
    for (int i = 0; i < SIZE; i++) {
        cout << "\nEmployee " << i + 1 << endl;
        cout << "Enter id: ";
        cin >> e[i].id;
        cin.ignore();
        cout << "Enter name: ";
        getline(cin, e[i].name);
        cout << "Enter salary: ";
        cin >> e[i].salary;
        cout << "Enter joining date (day month year): ";
        cin >> e[i].joining.day >> e[i].joining.month >> e[i].joining.year;
        cout << "Enter house number: ";
        cin >> e[i].address.houseNo;
        cin.ignore();
        cout << "Enter city: ";
        getline(cin, e[i].address.city);
    }
    int year;
    cout << "\nEnter a year: ";
    cin >> year;
    bool found = false;
    cout << "\nEmployees who joined before " << year << ":" << endl;
    for (int i = 0; i < SIZE; i++) {
        if (e[i].joining.year < year) {
            cout << e[i].id << " | " << e[i].name << " | " << e[i].salary
                << " | " << e[i].joining.day << "-" << e[i].joining.month
                << "-" << e[i].joining.year << " | House "
                << e[i].address.houseNo << ", " << e[i].address.city << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "No employee found" << endl;
    }
    return 0;
}
