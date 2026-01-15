//Given an array and a window size k, find the maximum element in each sliding window of size
//k. Use a deque (double-ended queue) to solve this problem efficiently in O(n) time.

#include <iostream>
#include <deque>     // ✅ STL deque for efficient front/back operations
#include <vector>    // ✅ STL vector to store result
using namespace std;

//  Function to find max in each sliding window
vector<int> maxWindow(vector<int>& arr, int k) {
    deque<int> dq;           // ✅ Deque to store indices of useful elements
    vector<int> result;      // ✅ Final result array

    //  Traverse each element in the array
    for (int i = 0; i < arr.size(); i++) {

        // Remove indices that are out of the current window
        if (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        //Remove indices whose values are less than current element
        while (!dq.empty() && arr[dq.back()] < arr[i]) {
            dq.pop_back();
        }

        //  Add current index to deque
            dq.push_back(i);

        // If window is complete, add max to result
       if (i >= k - 1) {
            result.push_back(arr[dq.front()]);
        }
    }

    return result;  // ✅ Return the final result array
}

int main() {
    vector<int> arr = {2, 5, 6, -3, -5, 13, 6, 7};  
    int k = 4;  // Window size

    vector<int> maxValues = maxWindow(arr, k);  

    // result
    cout << "Max in window: ";
    for (int val : maxValues) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
