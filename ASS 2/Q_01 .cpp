//Given a string containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is
//valid. An input string is valid if open brackets are closed by the same type of brackets in the
//correct order.
#include <iostream>   
#include <stack>      // for using stack DS
using namespace std;
bool isValid(string s) {
    stack<char> st;  // stack to store opening brackets
	for (int i = 0; i < s.length(); i++) {
        char ch = s[i];  // current character from string

        //  If it's an opening bracket, push to stack
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);  // store opening bracket
        } else {
            //  If it's a closing bracket, check for matching opening
            if (st.empty()) {
                // Stack is empty , no opening bracket to match
                return false;
            }

            char top = st.top();  // get top element from stack

            // Check if current closing bracket matches the top opening bracket
            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[')) {
                // Mismatch found , invalid parentheses
                return false;
            }

            st.pop();  //  Match found remove opening bracket from stack
        }
    }

    // check: stack should be empty if all brackets matched
    return st.empty();
}

int main() {
    string s1 = "{[()]}";  			//valid
	 string s2 = "{[(()])}";		 //invalid
    
    if (isValid(s1))
        cout << " Valid parentheses!" << endl;
    else
        cout << " Invalid parentheses!" << endl;
        
    if (isValid(s2))
        cout << " Valid parentheses!" << endl;
    else
        cout << " Invalid parentheses!" << endl;


    return 0;
}
