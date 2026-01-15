//Write a function that evaluates the postfix expression P = 5 6 2 + * 12 4 / -
#include <iostream>
#include <stack>
#include <string>
using namespace std;
int evaluatePostfix(string expr) {
    stack<int> st;  // Stack to hold operands
    for (int i = 0; i < expr.length(); ) {
        char ch = expr[i];
        if (ch == ' ') {    //  Skip spaces
            i++;
            continue;
        }
        // if character is a digit
        if (ch >= '0' && ch <= '9') {
            int num = 0;
            // Handle multi-digit numbers
            while (i < expr.length() && expr[i] >= '0' && expr[i] <= '9') {
                num = num * 10 + (expr[i] - '0');  // Convert char to int 
                i++;
            }
            st.push(num);
        }
        // If operator, pop two operands and apply operation
        else {
            int b = st.top(); st.pop();  // Second operand
            int a = st.top(); st.pop();  // First operand
            int res = 0;

            if (ch == '+') res = a + b;
            else if (ch == '-') res = a - b;
            else if (ch == '*') res = a * b;
            else if (ch == '/') res = a / b;

            st.push(res);  // Push result back to stack
            i++;
        }
    }

    return st.top();  // result on top of stack
}

int main() {
    string s1 = "5 6 2 + * 12 4 / -"; 
    string s2 = "5 7 * 12 4 7 / - +";  
    
    int result1 = evaluatePostfix(s1);
    int result2 = evaluatePostfix(s2);

    cout << "Result: " << result1 << endl;
    cout << "Result: " << result2 << endl;  
    return 0;
}
