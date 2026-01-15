//Write a recursive function to reverse a given string. Do not use any loops or built-in reverse functions.
#include <iostream>
using namespace std;

int sumdigits(int n) {
    //if n is 0 to 9 then return n
  	 if (n < 10) return n;
	//otherwise recursive case
    return (n % 10) + sumdigits(n / 10);
    //remove last digit and add it into the sum of remaining digits
}
int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    //left=0; rigt=size-1;
    reversestr(s, 0, s.size() - 1);
    cout << "Reversed string: " << s << endl;

    return 0;
}

