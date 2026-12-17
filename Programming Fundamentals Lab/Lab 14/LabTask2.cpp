#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
struct Product {
    int id;
    string name;
    int quantity;
    float price;
};
int main() {
    const int SIZE = 5;
    Product p[SIZE];
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter id, name, quantity and price of product " << i + 1 << ": ";
        cin >> p[i].id >> p[i].name >> p[i].quantity >> p[i].price;
    }
    double total = 0;
    int top = 0;
    cout << "\nLow stock (quantity less than 5):" << endl;
    bool found = false;
    for (int i = 0; i < SIZE; i++) {
        if (p[i].quantity < 5) {
            cout << p[i].name << " - " << p[i].quantity << endl;
            found = true;
        }
        total = total + p[i].quantity * p[i].price;
        if (p[i].price > p[top].price) {
            top = i;
        }
    }
    if (!found) {
        cout << "None" << endl;
    }
    cout << fixed << setprecision(2);
    cout << "\nTotal stock value: " << total << endl;
    cout << "Most expensive product: " << p[top].name << endl;
    return 0;
}
