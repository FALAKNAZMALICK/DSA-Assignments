//Write a program that takes a decimal number and uses a stack to convert it to its binary
//representation.
#include <iostream>   
#include <stack>      // for using stack DS
using namespace std;
void decimalToBinary(int num) {
    stack<int> st;  // Stack to store binary digits
    // if number is 0
    if (num == 0) {
        cout << "Binary: 0" << endl;
        return;
    }
    //  Divide number by 2 and push remainders into stack
    while (num > 0) {
        int remainder = num % 2;  // get remainder (0 or 1)
        st.push(remainder);       // push into stack
		num = num / 2;            // update number 
    }
    //  Pop from stack to print binary digits
    cout << "Binary: ";
    while (!st.empty()) {
        cout << st.top();  // print top element
        st.pop();          // remove from stack
    }
    cout << endl;  
}
int main() {
    int decimal;
    cout << "Enter a decimal number: ";
    cin >> decimal;
    decimalToBinary(decimal);
    return 0;
}
