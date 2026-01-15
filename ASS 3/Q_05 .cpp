//Implement a recursive function to check if a given string is a palindrome. A palindrome is a word or phrase that 
//reads the same forwards and backwards.

#include <iostream>
using namespace std;
bool palindrome(string str, int left, int right) {
    //string is fully checked
    if (left >= right) 
	return true;
    // If characters at start and end don't match
    if (str[left] != str[right]) 
	return false;
    return palindrome(str, left + 1, right - 1);
        //compare last character in every step, till base case match
}
int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    if (palindrome(s, 0, s.length() - 1)) {
        cout<< "string is palindrome."<< endl;
    } else {
        cout<< "string is not palindrome."<< endl;
    }
    return 0;
}
