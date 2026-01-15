//Write a recursive function to find the nth number in the Fibonacci sequence. The sequence starts
//with 0, 1 and each subsequent number is the sum of the previous two.

#include <iostream>
using namespace std;
int fib(int n) {
    // If n is 0 or 1, return n 
    if (n==0 || n==1) return n;
    // For n > 1, return the sum of the previous two Fibonacci numbers
    return fib(n - 1) + fib(n - 2);
}
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    if (n < 0) {
        cout << "enter non-negative number." << endl;
    } else {
        cout<< n << "th term of fib seq is: " << fib(n) << endl;
    }

    return 0;
}
