#include <iostream>
using namespace std;

int main(){
    int a = 10;         // *ptr, *pptr is used to store the memory address '*' is must otherwise it shows error.
    int *ptr = &a;      // Basically in printing statement **pptr, *ptr, *(&a) used to print actual value.
    int **pptr = &ptr;  // pptr, ptr prints the memory address store in side them.
                        // &pptr, &ptr, &a prints there actual memory address where they have stored different value/address.
                        
    cout << pptr << " = " << &ptr << endl;
    cout << &pptr << endl;
    cout << "Value of a: " << **pptr << endl;
    cout << pptr << endl;
    
    return 0;
}

/*
OUTPUT:
PS C:\Users\Yash Khartode\Desktop\DSA C++\1_array> g++ 9_practice.cpp ; ./a.exe
0x61ff08 = 0x61ff08
0x61ff04
Value of a: 10
*/