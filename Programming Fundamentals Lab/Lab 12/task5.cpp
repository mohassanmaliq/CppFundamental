#include <iostream>
using namespace std;
void readArray(int* arr, int size);
void printArray(int* arr, int size);
void addBonus(int* arr, int size, int bonus);
int* findMin(int* arr, int size);
void reverseArray(int* arr, int size);
int main(){
    int n, bonus;
    cout << "Enter number of levels: ";
    cin >> n;
    cout << "Enter bonus: ";
    cin >> bonus;
    int* coins = new int[n];
    readArray(coins, n);
    cout << "Original array: ";
    printArray(coins, n);
    addBonus(coins, n, bonus);
    cout << "After adding bonus: ";
    printArray(coins, n);
    int* minPtr = findMin(coins, n);
    cout << "Smallest value: " << *minPtr << " at index " << (minPtr - coins) << endl;
    reverseArray(coins, n);
    cout << "Reversed array: ";
    printArray(coins, n);
    delete[] coins;
    coins = nullptr;
    return 0;
}
void readArray(int* arr, int size){
    for (int i = 0; i < size; i++){
        cout << "Enter coins for level " << i + 1 << ": ";
        cin >> *(arr + i);
    }   }

void printArray(int* arr, int size){
    for (int i = 0; i < size; i++)
        cout << *(arr + i) << " ";
    cout << endl;
}

void addBonus(int* arr, int size, int bonus){
    for (int i = 0; i < size; i++)
        *(arr + i) = *(arr + i) + bonus;
}

int* findMin(int* arr, int size){
    int* minPtr = arr;
    for (int* p = arr; p < arr + size; p++)
    {
        if (*p < *minPtr)
            minPtr = p;
    }
    return minPtr;
}

void reverseArray(int* arr, int size){
    int* left = arr;
    int* right = arr + size - 1;
    while (left < right)
    {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}