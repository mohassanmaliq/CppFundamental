#include <iostream>
#include <vector>
using namespace std;
int main() {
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
    return 0;
}