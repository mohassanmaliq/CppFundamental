#include <iostream>
using namespace std;
void swapValues(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int main(){
    int lap1, lap2, lap3;
    cout << "Enter three lap times: ";
    cin >> lap1 >> lap2 >> lap3;
    sortThree(&lap1, &lap2, &lap3);
    cout << "Sorted lap times: " << lap1 << " " << lap2 << " " << lap3 << endl;
    cout << "Fastest lap: " << lap1 << " seconds" << endl;
    return 0;
}

void swapValues(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sortThree(int* a, int* b, int* c){
    if (*a > *b)
        swapValues(a, b);
    if (*b > *c)
        swapValues(b, c);
    if (*a > *b)
        swapValues(a, b);
}