//Design a stack that, in addition to the standard push and pop operations, also has a get_min
//operation that returns the minimum element. All three operations should have a time complexity of O(1).
#include <iostream>
using namespace std;
class MinStack {
    int* mainStack;  // stores all elements
    int* minStack;   // stores minimums
    int topMain;     // index for main stack
    int topMin;      // index for min stack
    int capacity;    // size of stack
public:
    MinStack(int size) {
        capacity = size;
        mainStack = new int[capacity];
        minStack = new int[capacity];
        topMain = -1;
        topMin = -1;
    }
    //  Push operation
    void push(int x) {
        topMain++;
        mainStack[topMain] = x;
        // Push to minStack if it's empty or x <= current min
        if (topMin == -1 || x <= minStack[topMin]) {
            topMin++;
            minStack[topMin] = x;
        }
    }
        void pop() {              //  Pop operation
        if (topMain == -1) {
            cout << "Stack is empty!" << endl;
            return;
        }

        int popped = mainStack[topMain];
        topMain--;

        if (popped == minStack[topMin]) {
            topMin--;
        }
    }
    // Get minimum
    int get_min() {
        if (topMin == -1) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return minStack[topMin];
    }
    // Get top element
    int top() {
        if (topMain == -1) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return mainStack[topMain];
    }

    //  Destructor 
    ~MinStack() {
        delete[] mainStack;
        delete[] minStack;
    }
};
int main() {
    MinStack st(7); 

    st.push(15);
    st.push(90);
    st.push(07);
    st.push(8);

    cout << "Minimum: " << st.get_min() << endl;  
    st.pop(); 
    cout << "Minimum after pop: " << st.get_min() << endl;  

    return 0;
}
