//Create a recursive function that takes a positive integer and returns the sum of its digits. For
//example, sum_digits(123) should return 6.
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
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (num < 0) {
        cout << "Please enter a positive number." << endl;
    } else {
        cout << "Sum of digits of " << num << " is: " << sumdigits(num) << endl;
    }

    return 0;
}
