#include <iostream>
using namespace std;

int main(){
    int a = 19;
    int *aptr = &a;

    cout << aptr << "\n";
    aptr++;
    cout << aptr << "\n";
    aptr--;
    cout << aptr << "\n";

    return 0;
}

/*
OUTPUT:
PS C:\Users\Yash Khartode\Desktop\DSA C++\1_array> g++ 8_array_pointer.cpp ; ./a.exe
0x61ff08
0x61ff0c
0x61ff08
*/

/*
Array Pointer: acts like a constant pointer. Value will never change.
int arr[5];
cout << arr << "\n"; --> It will print arr[0] memory address.
int y = 25;
arr = &y; ---> This is not posible because arr 'Read only value' it is 
               non-modifiable and cannot be reassigned to point to a different memory address like &y.


Pointer Arithmetic: The arithmetic operations to perform on Pointers.
1. Increment & Decrement Operators: ptr++ or ++ptr | ptr-- or --ptr
|__|__|__|__|__|__|
1   2  3  4  5  6
ptr at 1 address and type (int) --> when pointer will at 1 memory address and it is 'int' type then.
ptr++                           --> ptr++ will add 'int' bytes means 4 and will go on memory address 5.
- ptr++ --> 1 int ++ karne.
- For char,bool, etc it will add according to there bytes.

*/