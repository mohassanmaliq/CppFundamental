#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v = { 1, 2, 3, 4 };
    v[0] = 100;    
    v.at(3) = 400;    
    for (int i = 0; i < v.size(); i++) {
        v[i] = v[i] * 2; 
    }
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}