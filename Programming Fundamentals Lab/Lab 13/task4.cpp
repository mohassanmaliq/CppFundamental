#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> health = { 100, 80, 65, 90 };
    cout << "Health before: ";
    for (int i = 0; i < health.size(); i++) {
        cout << health[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < health.size(); i++) {
        health[i] = health[i] - 10;
    }
    cout << "Health after damage: ";
    for (int i = 0; i < health.size(); i++) {
        cout << health[i] << " ";
    }
    cout << endl << endl;
    cout << "Removing players one by one:" << endl;
    while (!health.empty()) {
        cout << "Removed: " << health.back();
        health.pop_back();
        cout << "  | Remaining size: " << health.size() << endl;
    }
    cout << "All players removed. Vector is empty." << endl;
    return 0;
}