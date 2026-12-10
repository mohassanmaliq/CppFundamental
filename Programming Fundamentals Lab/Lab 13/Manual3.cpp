#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;
int main() {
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
    return 0;
}