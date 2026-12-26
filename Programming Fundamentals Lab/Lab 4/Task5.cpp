#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number (N <= 10): ";
    cin >> n;

    if (n < 0 || n > 10) {
        cout << "Error: N must be from 0 to 10." << endl;
        return 0;
    }

    if (n == 0) {
        cout << "Factorial of 0 is 1" << endl;
        return 0;
    }

    long long fact = 1;
    cout << "Factorial of " << n << " is ";
    for (int i = 1; i <= n; i++) {
        cout << i;
        if (i < n)
            cout << " x ";
        fact *= i;
    }
    cout << " = " << fact << endl;
    return 0;
}
