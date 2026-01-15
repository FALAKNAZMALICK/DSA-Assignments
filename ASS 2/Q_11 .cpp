//You are given a queue with N elements. You can perform two operations: Left-Shift (dequeue from the
//front) and Right-Shift (dequeue from the rear). Implement an algorithm to find the minimum number
//of operations to make the queue empty.
#include <iostream>
#include <deque>
using namespace std;
int minOperations(deque<int>& q) {
    int operations = 0;
    while (!q.empty()) {
        // can choose either operation 
        if (operations % 2 == 0) {
            q.pop_front();  // Left-Shift
        } else {
            q.pop_back();   // Right-Shift
        }
        operations++;
    }

    return operations;  
}

int main() {
    deque<int> q = {11, 23, 38, 46, 52, 101, 34}; 
    int minOperation = minOperations(q);

    cout << "Minimum operations : " << minOperation << endl;  // Output: 6
    return 0;
}
