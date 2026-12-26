#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << "========== MENU ==========" << endl;
        cout << "1. Multiplication table" << endl;
        cout << "2. Sum of first n natural numbers" << endl;
        cout << "3. Factorial of a number" << endl;
        cout << "4. Exit" << endl;
        cout << "==========================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int num;
            cout << "Enter a number: ";
            cin >> num;
            for (int i = 1; i <= 10; i++)
                cout << num << " x " << i << " = " << num * i << endl;
        }
        else if (choice == 2) {
            int n;
            cout << "Enter a positive number: ";
            cin >> n;
            if (n <= 0) {
                cout << "Error: enter a positive number." << endl;
            }
            else {
                int sum = 0;
                for (int i = 1; i <= n; i++)
                    sum += i;
                cout << "Sum = " << sum << endl;
            }
        }
        else if (choice == 3) {
            int n;
            cout << "Enter a number (n <= 10): ";
            cin >> n;
            if (n < 0 || n > 10) {
                cout << "Error: n must be between 0 and 10." << endl;
            }
            else {
                long long fact = 1;
                for (int i = 1; i <= n; i++)
                    fact *= i;
                cout << "Factorial = " << fact << endl;
            }
        }
        else if (choice == 4) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 4);

    return 0;
}
