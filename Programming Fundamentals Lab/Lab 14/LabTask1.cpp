#include <iostream>
#include <string>
using namespace std;
struct Book {
    string title;
    string author;
    int pages;
    float price;
};
void displayBook(const Book& b) {
    cout << "Title : " << b.title << endl;
    cout << "Author: " << b.author << endl;
    cout << "Pages : " << b.pages << endl;
    cout << "Price : " << b.price << endl;
}
int main() {
    Book b1 = { "Programming in C++", "Robert Lafore", 1040, 1500 };
    Book b2;
    cout << "Enter title of the second book: ";
    getline(cin, b2.title);
    cout << "Enter author: ";
    getline(cin, b2.author);
    cout << "Enter pages: ";
    cin >> b2.pages;
    cout << "Enter price: ";
    cin >> b2.price;
    cout << "\nBook 1" << endl;
    displayBook(b1);
    cout << "\nBook 2" << endl;
    displayBook(b2);
    if (b1.price > b2.price) {
        cout << "\nMore expensive book: " << b1.title << endl;
    }
    else if (b2.price > b1.price) {
        cout << "\nMore expensive book: " << b2.title << endl;
    }
    else {
        cout << "\nBoth books have the same price." << endl;
    }
    return 0;
}
