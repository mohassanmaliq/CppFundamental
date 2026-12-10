#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> marks;
    int m;
    cout << "Enter marks of 5 students:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> m;
        marks.push_back(m);
    }
    cout << endl << "Marks stored in vector:" << endl;
    for (int i = 0; i < marks.size(); i++) {
        cout << "marks " << i<< " " << marks[i] << endl;
    }
    return 0;
}