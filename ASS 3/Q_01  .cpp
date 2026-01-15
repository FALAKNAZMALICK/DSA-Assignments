//Write a recursive function to compute the factorial of a non-negative integer n.
#include <iostream>
using namespace std;

// Recursive function 
int factorial(int n) {
    // Base case:factorial of 0 and 1 is 1
    if (n==0 || n==1) 
	return 1;
    // Recursive case
    return n*factorial(n - 1);
        //multiply n  by (n-1) version of factorial in every step
}
int main() {
    int n;
    cout<< "Enter number : ";
    cin>> n;
    if (n < 0) {
        cout<< "Negative number has no factorial." << endl;
    } else {
        cout<< "Factorial of " << n << " is: " << factorial(n) << endl;
    }
    return 0;
}
