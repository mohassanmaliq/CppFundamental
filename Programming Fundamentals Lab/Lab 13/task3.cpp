#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int n, value;

    cout << "How many numbers? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> value;
        numbers.push_back(value);
    }

    // display using an index-based for loop
    cout << endl << "Numbers (index loop): ";
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // display using a range-based for loop
    cout << "Numbers (range-based loop): ";
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    cout << "Size of vector: " << numbers.size() << endl;

    int sum = 0;
    for (int x : numbers) {
        sum += x;
    }
    cout << "Sum: " << sum << endl;

    // avoid dividing by zero if the user entered 0 numbers
    if (numbers.size() > 0) {
        double average = (double)sum / numbers.size();
        cout << "Average: " << average << endl;
    }
    else {
        cout << "Average: cannot be calculated (no numbers)." << endl;
    }

    return 0;
}