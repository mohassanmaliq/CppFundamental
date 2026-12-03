#include <iostream>
using namespace std;
int main()
{
    int* ptr = new int;
    *ptr = 50;
    cout << "Value   = " << *ptr << endl;
    cout << "Address = " << ptr << endl;
    double* price = new double(99.5);
    cout << "Price   = " << *price << endl;
    delete ptr;
    delete price;
    ptr = nullptr;
    price = nullptr;
    if (ptr == nullptr)
        cout << "Memory released, ptr is now nullptr" << endl;
    return 0;
}