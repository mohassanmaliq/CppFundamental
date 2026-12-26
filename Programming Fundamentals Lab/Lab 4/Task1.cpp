#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Perfect squares between 1 and " << n << ": ";
    bool found = false;
    for (int i = 1; i <= n / i; i++) {
        cout << i * i << " ";
        found = true;
    }
    if (!found)
        cout << "none";
    cout << endl;
    return 0;
}
