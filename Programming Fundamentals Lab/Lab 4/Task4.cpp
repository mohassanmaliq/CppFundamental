#include <iostream>
using namespace std;

int main() {
    int evenCount = 0;
    int oddCount = 0;
    int divisibleBy7[10];
    int divCount = 0;

    cout << "Enter 10 integers:" << endl;
    for (int i = 0; i < 10; i++) {
        int num;
        cin >> num;
        if (num % 2 == 0)
            evenCount++;
        else
            oddCount++;
        if (num % 7 == 0) {
            divisibleBy7[divCount] = num;
            divCount++;
        }
    }

    cout << evenCount << " Even Numbers, " << oddCount << " Odd Numbers" << endl;
    cout << "Numbers divisible by 7: ";
    if (divCount == 0)
        cout << "none";
    else {
        for (int i = 0; i < divCount; i++) {
            cout << divisibleBy7[i];
            if (i < divCount - 1)
                cout << ", ";
        }
    }
    cout << endl;
    return 0;
}
