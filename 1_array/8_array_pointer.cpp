#include <iostream>
using namespace std;

void printArr(int *ptr, int n){
    for(int i=0; i<n; i++){
        cout << *ptr << "\n"; // *(ptr + i)
        ptr = ptr + 1;
    }
}

int main(){
    cout << "Increment & Decrement Operators" << endl;
    int a = 19;
    int *aptr = &a;
    cout << aptr << "\n";
    aptr++;
    cout << aptr << "\n";
    aptr--;
    cout << aptr << "\n";

    cout << "Addition & Subtraction of Constants" << endl;
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);
    printArr(arr, n);

    cout << "Addition & Subtraction of Pointers" << endl;
    int b = 5;
    int *ptr1 = &b;
    int *ptr2 = ptr1 + 3;
    cout << ptr2 << "\n";
    cout << ptr1 << "\n";
    cout << ptr2 - ptr1 << "\n";

    return 0;
}

/*
OUTPUT:
PS C:\Users\Yash Khartode\Desktop\DSA C++\1_array> g++ 8_array_pointer.cpp ; ./a.exe
Increment & Decrement Operators
0x61fefc
0x61ff00
0x61fefc
Addition & Subtraction of Constants
1
2
3
4
5
Addition & Subtraction of Pointers
0x61fef0
0x61fee4
3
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


2. Addition & Subtraction of Constants: ptr + 3 | ptr - 3
ptr + 3 --> Means +[3 * int(bytes)] => 12


3. Addition & Subtraction of Pointers:
ptr1 + ptr2 --> No sence Invalid Operation
ptr1 - ptr2 --> Works but both should be of same type
==> int arr[20] = {1, 2, 3, 4, 5, 6};
    int *ptr1 = arr;
    int *ptr2 = ptr1 + 3;
    cout << *ptr2 << "\n"; --> 4
    cout << *ptr1 << "\n"; --> 1
    cout << ptr2 - ptr1 << "\n";


4. Comparison: ==, <, <=, >, >=
==> int arr[20] = {1, 2, 3, 4, 5, 6};
    int *ptr1 = arr;
    int *ptr2 = ptr1 + 3;
    cout << (ptr2 < ptr1) << "\n"; ---> Prints true or false.
---> Here the ptr1 memory location is less than ptr2 so it will print TRUE.
 
*/