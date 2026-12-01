#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min])
                min = j;
        }
        swap(arr[i], arr[min]);
        printArray(arr, n);
    }
}

int main() {
    int a[] = {64, 25, 12, 22, 11};
    int b[] = {64, 25, 12, 22, 11};
    int n = 5;

    cout << "Selection sort:" << endl;
    selectionSort(a, n);
    return 0;
}