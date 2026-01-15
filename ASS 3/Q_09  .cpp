//Analyze the following recursive functions and identify the type of recursion used in each.
//Justify your answer by explaining why it fits a specific category.


//• Function A: factorial(n)
//BOTH DIRECT AND NON-TAIL RECURSION
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);  // Recursive call followed by multiplication
}

//• Function B: is_even(n) and is_odd(n)
//INDIRECT RECURSION
bool is_even(int n);
bool is_odd(int n);

bool is_even(int n) {
    if (n == 0) 
	return true;
    return is_odd(n - 1);  // call another function not itself
}
bool is_odd(int n) {
    if (n == 0) return false;
    return is_even(n - 1);  // call another(first) function not itself
   
}

//• Function C: A function to reverse a string where the recursive call is the last step.
//TAIL RECURSION
void reversestr(string& str, int left, int right) {
    if (left >= right) return;

    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;

    reversestr(str, left + 1, right - 1);  //no work after recursive call
}
 