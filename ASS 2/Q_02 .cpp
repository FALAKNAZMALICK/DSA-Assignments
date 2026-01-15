//Use a stack to reverse a given string.
#include <iostream>   
#include <stack>      // for using stack DS
using namespace std;
string reverseString(string s) {
    stack<char> st;  // Stack to store characters
    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];     // current character
        st.push(ch);        // push into stack
	}

    //  Pop characters from stack to build reversed string
    string reversed = "";  // empty string to store result

    while (!st.empty()) {
        char top = st.top();   // get top character
        reversed += top;       // add to result string
        st.pop();              // remove from stack
    }
    return reversed;  
}
int main() {
    string s = "Falak"; 
    string result = reverseString(s);
    cout << "Original string: " << s << endl;
    cout << "Reversed string: " << result << endl;
	return 0;
}
