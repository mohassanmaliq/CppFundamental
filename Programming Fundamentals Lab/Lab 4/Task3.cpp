#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n < 1) {
        cout << "No odd numbers from 1 to " << n << endl;
        return 0;
    }

    long long sum = 0;
    long long product = 1;
    cout << "Odd numbers: ";
    for (int i = 1; i <= n; i += 2) {
        cout << i << " ";
        sum += i;
        product *= i;
    }
    cout << endl;
    cout << "Sum: " << sum << endl;
    cout << "Product: " << product << endl;
    return 0;
}
