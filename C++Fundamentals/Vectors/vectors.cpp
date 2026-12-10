// Lab 13 - STL Vectors in C++ : all examples from the "Concept Map" section.
// Each example from the manual is a separate function (original main() bodies).
// Run the whole file and choose which example to see.

#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>
using namespace std;

// 3.1 Creating and Initializing STL Vectors
void example_3_1() {
    vector<int> a;                    // empty vector
    vector<int> b(5);                 // 5 elements, all 0
    vector<int> c(4, 7);              // 4 elements, all 7
    vector<string> d = { "Ali", "Sara", "Ahmed" };  // initializer list

    cout << "a size: " << a.size() << endl;
    cout << "b: "; for (int x : b) cout << x << " "; cout << endl;
    cout << "c: "; for (int x : c) cout << x << " "; cout << endl;
    cout << "d: "; for (string s : d) cout << s << " "; cout << endl;
}

// 3.2 push_back()
void example_3_2() {
    vector<int> scores;
    scores.push_back(50);
    scores.push_back(75);
    scores.push_back(90);

    cout << "Scores: ";
    for (int i = 0; i < scores.size(); i++) {
        cout << scores[i] << " ";
    }
    cout << endl;
}

// 3.3 Accessing Elements Using Indexing and at()
void example_3_3() {
    vector<int> v = { 10, 20, 30, 40 };

    cout << "v[0]    = " << v[0] << endl;     // indexing
    cout << "v.at(2) = " << v.at(2) << endl;  // at() with bounds checking
    cout << "front   = " << v.front() << endl;
    cout << "back    = " << v.back() << endl;
    try {
        cout << v.at(10) << endl;              // invalid index
    }
    catch (out_of_range& e) {
        cout << "Error: index out of range!" << endl;
    }
}

// 3.4 Traversing Vectors + 3.5 size()
void example_3_4_3_5() {
    vector<int> v = { 5, 10, 15, 20 };

    // Method 1: index-based for loop
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;

    cout << "Size = " << v.size() << endl;

    v.push_back(50);
    cout << "Size = " << v.size() << endl;

    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;
}

// 3.6 Modifying Vector Elements
void example_3_6() {
    vector<int> v = { 1, 2, 3, 4 };

    v[0] = 100;          // modify using index
    v.at(3) = 400;       // modify using at()

    for (int i = 0; i < v.size(); i++) {
        v[i] = v[i] * 2; // modify every element
    }

    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

// 3.7 pop_back() + 3.8 empty()
void example_3_7_3_8() {
    vector<int> v = { 10, 20, 30 };

    v.pop_back();        // removes 30

    cout << "After pop_back: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << "| size = " << v.size() << endl;

    v.pop_back();
    v.pop_back();

    if (v.empty()) {
        cout << "Vector is empty now." << endl;
    }
}

// 3.9 Vector-Based Problem Solving
void example_3_9() {
    vector<int> temps;
    int t;

    cout << "Enter 5 temperatures:" << endl;
    for (int i = 0; i < 5; i++) {
        cin >> t;
        temps.push_back(t);
    }

    int countHot = 0;
    for (int i = 0; i < temps.size(); i++) {
        if (temps[i] > 35) {
            countHot++;
        }
    }

    cout << "Hot days (above 35): " << countHot << endl;
}

int main() {
    int choice;
    do {
        cout << "\n===== Lab 13 Learning Examples =====" << endl;
        cout << "1. 3.1  Creating and initializing vectors" << endl;
        cout << "2. 3.2  push_back()" << endl;
        cout << "3. 3.3  Indexing and at()" << endl;
        cout << "4. 3.4/3.5  Traversing and size()" << endl;
        cout << "5. 3.6  Modifying elements" << endl;
        cout << "6. 3.7/3.8  pop_back() and empty()" << endl;
        cout << "7. 3.9  Problem solving (hot days)" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cout << endl;

        switch (choice) {
        case 1: example_3_1(); break;
        case 2: example_3_2(); break;
        case 3: example_3_3(); break;
        case 4: example_3_4_3_5(); break;
        case 5: example_3_6(); break;
        case 6: example_3_7_3_8(); break;
        case 7: example_3_9(); break;
        case 0: cout << "Goodbye!" << endl; break;
        default: cout << "Invalid choice!" << endl;
        }
    } while (choice != 0);

    return 0;
}