#include <iostream>
#include <string>
using namespace std;
struct Date {
    int day, month, year;
};
struct Address {
    string city;
    int houseNo;
};
struct Student {
    string name;
    Date dob;
    Address address;
};
int main() {
    Student s1 = { "Ahmed Raza", { 14, 8, 2007 }, { "Islamabad", 25 } };
    s1.address.houseNo = 30;
    cout << "Name: " << s1.name << endl;
    cout << "Date of birth: " << s1.dob.day << "-"
        << s1.dob.month << "-" << s1.dob.year << endl;
    cout << "Address: House " << s1.address.houseNo << ", "
        << s1.address.city << endl;
    return 0;
}
