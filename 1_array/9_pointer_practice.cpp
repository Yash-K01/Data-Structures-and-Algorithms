#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int *ptr = &a;
    int **pptr = &ptr;
    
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