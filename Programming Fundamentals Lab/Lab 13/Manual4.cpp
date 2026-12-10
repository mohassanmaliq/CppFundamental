#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v = { 5, 10, 15, 20 };
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;
    cout << "Size = " << v.size() << endl;
    v.push_back(50);
    cout << "Size = " << v.size() << endl;
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;
    return 0;
}