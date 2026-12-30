#include <iostream>
using namespace std;

int binSearch(int *arr, int n, int key){
    int st = 0, end = n-1;

    while(st <= end){   // This is <= because if the st & end at same position and that is our key it should not miss.
        int mid = (st + end) / 2;     // st=0   end=7   key=8   arr[mid] inx
        if(arr[mid] == key){          //  0       7       8      0+7/2 = 3 -> 8 == key(8)
            return mid;               // return 8
        }
        else if(arr[mid] < key){
            st = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }
    
    return -1;
}

int main(){
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16};
    int n = sizeof(arr) / sizeof(int);

    cout << "Value index is: " << binSearch(arr, n, 8) << endl;
    return 0;
}

/*
OUTPUT:
PS C:\Users\Yash Khartode\Desktop\DSA C++\1_array> g++ 7_binary_search.cpp ; ./a.exe 
Value index is: 3
*/

/*
Binary Search: works on sorted array/values.
- Ex: A list of names where to search a perticular name.
      1. We need to scan all list to find a single name.
      2. But if names are alphabetically sorted then its easy.

- Now for binary search array is sorted and we need to fine mid,
 mid = (start index + end index) / 2

 (arr[mid] == key)
    return  mid;

 (arr[mid] < key)
    2nd half --> start = mid + 1
 (arr[mid] > key)
    1st half --> end = mid - 1
*/