#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main() {
    vector<int> a;
    vector<int> b(5);
    vector<int> c(5, 8);
    vector<string> d = { "Ali", "Sara", "Ahmed" };
    cout << "a size: " << a.size() << endl;
    cout << "b: "; 
    for (int x : b) 
        cout << x << " "; 
    cout << endl;
    cout << "c: "; 
    for (int x : c) 
        cout << x << " "; 
    cout << endl;
    cout << "d: "; 
    for (string s : d) 
        cout << s << " "; 
    cout << endl;
    return 0;
}