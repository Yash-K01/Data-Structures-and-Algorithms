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

Time Complexity: Relation between input size & number of operations.
input size = n
no. of operations = iterations in loop
1st itr     arr size = n => n/2^0 (here 2^1-1)
2nd itr     n/2 => n/2^1 (2^2-1)  --> The n is divided by 2 in each itr because binary search divide array in two parts ... till dont get a single element.
3rd itr     n/4 => n/2^2 (2^3-1)
.           .
.           .
x itr       1 ==> n/2^x-1 => 1
                  n = 2^x-1  --> In math to solve power we take log(base 2) to both side.
                  log(base 2)n = x-1
                  x = log(base 2) n+1 --> Here base and +1 we ignore it dont affect more in TC
                  x = log n --> 'x' is no. of itr & log n is 'x'
TC = O(log n)
*/