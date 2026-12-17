#include <iostream>
#include <string>
using namespace std;
enum Role { WARRIOR = 1, ARCHER, HEALER };
struct Character {
    string name;
    Role role;
    int health;
};
string roleToText(Role r) {
    switch (r) {
    case WARRIOR: return "Warrior";
    case ARCHER:  return "Archer";
    case HEALER:  return "Healer";
    }
    return "Unknown";
}
int main() {
    Character c;
    int choice = 0;
    cout << "Enter character name: ";
    getline(cin, c.name);
    while (choice < WARRIOR || choice > HEALER) {
        cout << "Select role (1. Warrior  2. Archer  3. Healer): ";
        if (!(cin >> choice)) {
            if (cin.eof()) return 0;
            cin.clear();
            choice = 0;
        }
        cin.ignore(1000, '\n');
        if (choice < WARRIOR || choice > HEALER) {
            cout << "Invalid choice, try again." << endl;
        }
    }
    c.role = static_cast<Role>(choice); 
    switch (c.role) {
    case WARRIOR: c.health = 150; break;
    case ARCHER:  c.health = 100; break;
    case HEALER:  c.health = 80;  break;
    }
    cout << "\nName  : " << c.name << endl;
    cout << "Role  : " << roleToText(c.role) << endl;
    cout << "Health: " << c.health << endl;
    return 0;
}
