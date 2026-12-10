#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> scores;
    scores.push_back(50);
    scores.push_back(75);
    scores.push_back(90);
    cout << "Scores: ";
    for (int i = 0; i < scores.size(); i++) {
        cout << scores[i] << " ";
    }
    cout << endl;
    return 0;
}
