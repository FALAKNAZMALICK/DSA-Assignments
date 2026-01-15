//Implement a queue's enqueue and dequeue operations using only two stacks.
#include <iostream>
#include <stack>
using namespace std;
class Queue{
    stack<int> s1, s2;  // Two stacks 
public:
    // Enqueue: push into s1
    void enqueue(int x) {
        s1.push(x);
    }
    // Dequeue: transfer if s2 empty, then pop from s2
    void dequeue() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        if (s2.empty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        s2.pop();  // Remove front element
    }
        int peek() {      //get front 
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        if (s2.empty()) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return s2.top();  // Front of queue
    }
    bool is_empty() {          // Check if queue is empty
        return s1.empty() && s2.empty();
    }
};
int main() {
    Queue q;
    q.enqueue(43);
    q.enqueue(22);
    q.enqueue(90);
    cout << "Front: " << q.peek() << endl;     // Op:43
    q.dequeue();                               // Rem: 43
    cout << "Now Front: " << q.peek() << endl; // Op:22
    q.dequeue();                               // Removes 22
    cout << "Is empty? " << (q.is_empty() ? "Yesss" : "Nope") << endl; // Op: No
    return 0;
}





