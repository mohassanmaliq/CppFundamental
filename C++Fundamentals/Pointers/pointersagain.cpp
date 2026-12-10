#include <iostream>
using namespace std;
void swap(int *x, int *y);
void displayPayRates(const double *rates, int size);

int main(){
    int num = -99;
    cout<<endl<<&num<<endl;
    cout<<&num<<endl;
    //pointer variables
    cout<<"Pointer variables"<<endl;
    int *pointer = &num;
    cout<<pointer<<endl;//adress assinged to the pointer
    cout<<&pointer<<endl;//adress of the pointer
    cout<<*pointer<<endl;//value of the adress stored at pointer
    //The indirection operator (*) dereferences a pointer.
    cout<<"Pointer to pointer variables"<<endl;
    int **pointer2 =&pointer;
    cout<<pointer2<<endl;//giving the adress of the pointer
    cout<<&pointer2<<endl;//adress of the pointer2
    cout<<*pointer2<<endl;//value of the adress stored at pointer
    cout<<**pointer2<<endl;//value of the adress stored at pointer to pointer

    //The Relationship Between Arrays and Pointers
    cout<<"The Relationship Between Arrays and Pointers"<<endl;
    int vals[] = {4, 7, 11 ,14 ,16};
    cout << vals<<endl;
    //cout << &vals; does the same thing as above
    for (int i = 0; i < 5; i++)
        cout << vals[i] << " ";    
    cout<<endl;

    //Array name can be used as a pointer constant:
    cout<<"Array name can be used as a pointer constant:"<<endl;
                                   //Conversion: vals[i] is equivalent to
                                   // *(vals + i)
    cout << *vals<<endl;           //No bounds checking performed on array
    cout << *(vals+1)<<endl;       //access, whether using array name or a
    cout << *(vals+2)<<endl;       
    int *valptr = vals;            //pointer
    for (int i = 0; i < 5; i++)
        cout << valptr[i] << " "; 
    cout<<endl;
    cout << *(valptr+1)<<" "; //displays 7
    cout << *(valptr+2); //displays 11
    cout<<endl;
    
    //Pointer Arthematics
    const int SIZE2 = 8;
    int set[SIZE2] = {5, 10, 15, 20, 25, 30, 35, 40};
    int *numPtr;
    int count;
    numPtr = set;
    cout << "The numbers in set are:\n";
    for (count = 0; count < SIZE2; count++){
        cout << *numPtr << " ";
        numPtr++;
    }
    cout << "\nThe numbers in set backward are:\n";
    for (count = 0; count < SIZE2; count++){
        numPtr--;
        cout << *numPtr << " ";
    }
    //5:
    // Comparing pointers
    // ptr1 == ptr2 compares addresses.
    // *ptr1 == *ptr2 compares the values they point to.

    cout<<"\n:Pointers As Function Parameter"<<endl;
    int num1 = 2 ,num2 = -3;
    cout<<"Before swap num1: "<<num1<<" & num2: "<<num2<<endl;
    swap(&num1, &num2);
    cout<<"After swap num1: "<<num1<<" & num2: "<<num2<<endl;

    cout<<"Pointer to constants"<<endl;
    const int SIZE = 6;
    const double payRates[SIZE] ={ 18.55, 17.45, 12.85,14.97, 10.35, 18.89 };
    displayPayRates(payRates, SIZE);
    int x = 5, y = 10;
    int * const ptr = &x;
    cout<<*ptr<<endl;
    *ptr = 99;
    cout<<*ptr<<endl;

    //Dynamic Memory Allocation
    cout<<"Dynamic Memory Alocation"<<endl;
    int *iptr = new int;
    *iptr = 25;
    cout << *iptr;
    int size =4 ;
    int *arr = new int[size];
    for (int u = 0; u < size; u++){
        arr[u] = u * 2;
        cout << arr[u] << " ";}
    delete iptr;
    delete [] arr;
        
    }//main end

    
    void swap(int *x, int *y){
        int temp;
        temp = *x;
        *x = *y;
        *y = temp;
    }

    void displayPayRates(const double *rates, int size){
    for (int count = 0; count < size; count++){
    cout << "Pay rate for employee " << (count + 1)
    << " is $" << *(rates + count) << endl;
    }
}