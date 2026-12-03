#include <iostream>
using namespace std;

void addTenByValue(int n){
    n = n + 10;
}
void addTenByPointer(int *n){
    *n = *n + 10;
}

int main(){
    int a = 5, b = 5;
    addTenByValue(a);
    addTenByPointer(&b);
    cout << "a after addTenByValue   = " << a << endl;
    cout << "b after addTenByPointer = " << b << endl;
    return 0;
}