#include <iostream>
using namespace std;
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
    cout << *(vals+2)<<endl;       //pointer
    int *valptr = vals;
    for (int i = 0; i < 5; i++)
        cout << valptr[i] << " "; 
    cout<<endl;
    cout << *(valptr+1)<<" "; //displays 7
    cout << *(valptr+2); //displays 11


    }