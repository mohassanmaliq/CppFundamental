#include <iostream>

using namespace std;

void swapValues(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
void findMinMax(int a, int b, int c, int* minVal, int* maxVal){
    *minVal = a;
    *maxVal = a;
    if (b < *minVal){
        *minVal = b;
    }
    if (c < *minVal){
        *minVal = c;
    }
    if (b > *maxVal){
        *maxVal = b;
    }
    if (c > *maxVal){
        *maxVal = c;
    }
}

int main()
{
    int p = 10;
    int q = 20;
    cout << "After swap: p = " << p << ", q = " << q << endl;
    int small = 0;
    int large = 0;
    findMinMax(7, 3, 9, &small, &large);
    cout << "Minimum = " << small << ", Maximum = " << large << endl;
    return 0;
}