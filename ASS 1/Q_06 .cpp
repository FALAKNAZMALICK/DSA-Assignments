// Create a function that takes a list of integers and returns True if the list contains duplicate
// elements, otherwise return False.
#include <iostream>
using namespace std;
// function 
bool duplicate(int arr[], int size) {
    // compare each element 
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {   // if match 
                return true;         
            }
        }
    }
       return false;     // if no match 
}

int main() {
    int arr1[] = {3, 5, 7, 8, 9, 12};   // no duplicate
    int arr2[] = {3, 5, 7, 8, 9, 3};    // duplicate 
    int size = 6;                       
    cout << (duplicate(arr1, size) ? "TRUE" : "FALSE") << endl;     //  for arr1
    cout << (duplicate(arr2, size) ? "TRUE" : "FALSE") << endl;    // for arr2
    return 0;
}

