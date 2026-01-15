//Categorize and explain the four main types of recursion:

//Direct Recursion:
// Reason: No other function involved — pure self-call.
int factorial(int n) {
    // Base case
    if (n == 0 ||  n == 1) return 1;
    return n * factorial(n - 1);  // Direct recursive call itself
}


// Indirect Recursion:
// Reason: No function calls itself directly — recursion is indirect.
bool is_+ve(int n);  
bool is_-ve(int n);  

bool is_+ve(int n) {
    if (n == 0) return false;     
    if (n < 0) 
	return is_-ve(n + 1);  //call another function
    return true;                 
}
bool is_-ve(int n) {
    if (n == 0) return false;     
    if (n > 0) 
	return is_+ve(n - 1);  //call another(first) function
    return true;                  
}



// Tail Recursion:
// Reason: Nothing is done after the recursive call returns 
void reversestr(string& str, int left, int right) {
    if (left >= right) return;
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;         // Work before recursive call
    reversestr(str, left + 1, right - 1);    // Last action — no further work
}



// Non-Tail Recursion:
// Reason: Function does extra work after recursion — result is used after return.

int sumdigits(int n) { 
if (n < 10) return n; 
return (n % 10) + sumdigits(n / 10);   // Recursive call used in calculation
}




