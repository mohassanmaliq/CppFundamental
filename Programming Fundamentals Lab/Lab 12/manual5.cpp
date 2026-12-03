#include <iostream>
using namespace std;
void printArray(int* arr, int size){
    for (int i = 0; i < size; i++)
        cout << *(arr + i) << " ";
    cout << endl;
}
void doubleValues(int* arr, int size){
    for (int i = 0; i < size; i++)
        *(arr + i) = *(arr + i) * 2;
}
int* findMax(int* arr, int size){
    int* maxPtr = arr;
    for (int* p = arr; p < arr + size; p++)
        if (*p > *maxPtr)
            maxPtr = p;
    return maxPtr;
}
int main(){
    int data[5] = {4, 9, 2, 7, 5};
    cout << "Original : ";
    printArray(data, 5);
    doubleValues(data, 5);
    cout << "Doubled  : ";
    printArray(data, 5);
    int* m = findMax(data, 5);
    cout << "Maximum = " << *m << " at index " << (m - data) << endl;
    return 0;
}