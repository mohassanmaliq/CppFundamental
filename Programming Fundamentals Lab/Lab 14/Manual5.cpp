/*
  Name: Hassan Malik
  Roll No: 2603312
  Practice-5: Order status using enum inside a structure
*/
#include <iostream>
#include <string>
using namespace std;


enum Status { PENDING = 1, SHIPPED, DELIVERED };
struct Order {
    int orderId;
    Status status;   // enum as a member of a structure
};
string statusToText(Status s) {
    switch (s) {
        case PENDING:   return "Pending";
        case SHIPPED:   return "Shipped";
        case DELIVERED: return "Delivered";
    }
    return "Unknown";
}
int main() {
    Order o1 = { 501, PENDING };
    int choice;
    cout << "Enter new status (1. Pending  2. Shipped  3. Delivered): ";
    cin >> choice;
    if (choice >= PENDING && choice <= DELIVERED) {
        o1.status = static_cast<Status>(choice);   // int to enum
    }
    cout << "Order " << o1.orderId << ": " << statusToText(o1.status) << endl;
    cout << "Value stored = " << o1.status << endl;
    return 0;
}
