#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v = { 10, 20, 30 };
    v.pop_back();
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
    return 0;
}