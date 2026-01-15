//Write a program to solve the Towers of Hanoi puzzle recursively. The function should take the number of disks and
// the source, destination, and auxiliary pegs as arguments, and print the steps to move the disks.
#include <iostream>
using namespace std;

void towOfHan(int n, char source, char destination, char auxiliary) {
    //Base case:if only one disk, move it directly
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << destination << endl;
        return;
    }
	//Move n-1 disks from source to auxiliary
    towOfHan(n - 1, source, auxiliary, destination);
	// Move nth disk from source to destination
    cout << "Move disk " << n << " from " << source << " to " << destination << endl;
	// Move n-1 disks from auxiliary to destination
    towOfHan(n - 1, auxiliary, destination, source);
}
int main() {
    int n;
    cout << "enter number of disks: ";
    cin >> n;
    cout << "\nSteps to solve Towers of Hanoi:\n";
    towOfHan(n, 'A', 'C', 'B');  // A = source, C = destination, B = auxiliary
    return 0;
}
