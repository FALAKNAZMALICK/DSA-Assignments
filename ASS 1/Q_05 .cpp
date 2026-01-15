//Given an array of integers and a target sum, find two numbers in the array that add up to
//the target sum. Return their indices. You can assume there will be exactly one so
#include <iostream>
using namespace std;
// function 
void find(int arr[], int size, int target) {   //may use pair as return type
   for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            int sum = arr[i] + arr[j];  // add the two numbers
            if (sum == target) {        // if they match target
                cout << "Indices: " << i << ", " << j << endl;
                return;  
            }
        }
    }
    cout << "Not found" << endl;    // if no pair is found 
}
int main() {
    int arr[] = {3, 5, 7, 8, 9, 12};  
    int size = 6;                     
    int target1 = 15;                
    int target2 = 16;                 
    find(arr, size, target1);      // call function with first target
    find(arr, size, target2);      // call function with second target
	return 0;
}

