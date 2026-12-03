#include <iostream>
using namespace std;
int* createArray(int size){
    int* arr = new int[size];
    for (int i = 0; i < size; i++)
        arr[i] = (i + 1) * 10;
    return arr;
}
int main(){
    int n = 4;
    int* list = createArray(n);
    for (int i = 0; i < n; i++)
        cout << list[i] << " ";
    cout << endl;
    delete[] list;
    list = nullptr;
    return 0;
}