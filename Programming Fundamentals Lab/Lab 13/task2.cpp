#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main() {
    vector<string> levels = { "Forest", "Desert", "Cave", "Castle", "Volcano" };
    cout << "First level  : " << levels[0] << endl;
    cout << "Last level   : " << levels.at(levels.size() - 1) << endl;
    int n, l;
    cout << "Enter level number ";
    cin >> n;
    l= levels.size();
    if (n >= 0 && n < l) {
        cout << "Level " << n << " is " << levels.at(n) << endl;
    }
    else {
        cout << "Invalid level number!" << endl;
    }
    return 0;
}