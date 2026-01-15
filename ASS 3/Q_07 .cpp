//Solve the classic N-Queens problem using recursion and backtracking. Place n queens on an n
//x n chessboard such that no two queens attack each other. Print all possible solutions.
#include <iostream>
#include <cmath>
using namespace std;
// check if placing a queen at board is safe
bool safe(int board[], int row, int col) {
    // Check all previously placed queens 
    for (int i = 0; i < row; i++) {
        // Check if another queen is in the same column -> diagonal
        if (board[i] == col || abs(board[i] - col) == abs(i - row))
            return false;
    }
    return true; // Its safe
}

// Recursive function to solve the N-Queens 
void solveNQ(int board[], int row, int n) {
    // Base case: all queens are placed
    if (row == n) {
        // Print the current arrangement of queens
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                // If queen is placed in column j of row i, print 'Q'
                cout << (board[i] == j ? "Q " : ". ");
            }
            cout << endl;
        }
        cout << endl; 
        return;
    }

    // Try placing a queen in each column of the current row
    for (int col = 0; col < n; col++) {
        if (safe(board, row, col)) {
            // Place the queen at (row, col)
            board[row] = col;

            // Recursively try to place the remaining queens
            solveNQ(board, row + 1, n);

            // Backtrack: remove the queen and try next column
            board[row] = -1;
        }
    }
}
int main() {
    int n;
    cout<< "Enter number of queens: ";
    cin>> n;
    int* board = new int[n];
    // Initialize board with -1 (no queens placed)
    for (int i = 0; i < n; i++) board[i] = -1;
    // Start solving from the first row
    solveNQ(board, 0, n);
    // Free memory
    delete[] board;
    return 0;
}
