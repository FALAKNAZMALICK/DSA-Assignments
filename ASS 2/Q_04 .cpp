//Implement an algorithm that converts an arithmetic expression from infix notation to postfix
//notation using a stack. For example, (A + B) * C becomes AB+C*.
#include <iostream>    
#include <stack>        // for using stack DS
#include <string>       
using namespace std;

// if character is an operator
bool isOperator(char ch) {
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^');
}

// precedence of operators
int precedence(char op) {
    if (op == '^') return 3;           
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

//  if character is an operand (a-z, A-Z, 0-9)
bool isOperand(char ch) {
    return ((ch >= 'a' && ch <= 'z') ||
            (ch >= 'A' && ch <= 'Z') ||
            (ch >= '0' && ch <= '9'));
}

// Convert infix to postfix
string infixToPostfix(string infix) {
    stack<char> st;         
    string postfix = "";    // result string

    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        // If Operand,directly add to postfix
        if (isOperand(ch)) {
            postfix += ch;
        }

        // If '(' , push to stack
        else if (ch == '(') {
            st.push(ch);
        }

        // If  ')' , pop until '('
        else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            st.pop();  
        }

        // If Operator , precedence check
        else if (isOperator(ch)) {
            while (!st.empty() && precedence(st.top()) >= precedence(ch)) {
                postfix += st.top();
                st.pop();
            }
            st.push(ch);

            //  If operator found then,stack ke top wale operator se precedence compare karo
            // if top operator strong,then add to postfix
        }
    }

    // Pop remaining operators
    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }

    return postfix;
}

int main() {
	string infix1 = "(A + B)*C";
    string infix2 = "A+B*C^D-E";  

    string postfix1 = infixToPostfix(infix1);
    string postfix2 = infixToPostfix(infix2);

    cout << "Infix1: " << infix1 << endl;
    cout << "Postfix1: " << postfix1 << endl;
    
    cout << "Infix2: " << infix2 << endl;
    cout << "Postfix2: " << postfix2 << endl;

    return 0;
}
