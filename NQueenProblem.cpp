#include <stdio.h>
#include <stdbool.h>

#define N 4

// Function to print the chessboard
void printSolution(int board[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf(" %d ", board[i][j]);
        }
        printf("\n");
    }
}

// Function to check if a queen can be placed on board[row][col]
bool isSafe(int board[N][N], int row, int col) {
    int i, j;

    // Check this column on upper side
    for (i = 0; i < row; i++)
        if (board[i][col])
            return false;

    // Check upper diagonal on left side
    for (i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    // Check upper diagonal on right side
    for (i = row, j = col; i >= 0 && j < N; i--, j++)
        if (board[i][j])
            return false;

    return true;
}

// Recursive function to solve N-Queens problem
bool solveNQUtil(int board[N][N], int row) {
    // Base case: If all queens are placed
    if (row >= N)
        return true;

    // Consider this row and try placing this queen in all columns one by one
    for (int col = 0; col < N; col++) {
        // Check if it's safe to place the queen
        if (isSafe(board, row, col)) {
            // Place this queen
            board[row][col] = 1;

            // Recur to place the rest of the queens
            if (solveNQUtil(board, row + 1))
                return true;

            // If placing queen in the current column doesn't lead to a solution,
            // remove the queen (backtrack)
            board[row][col] = 0;
        }
    }
    return false; // If no column can lead to a solution
}

// Function to solve the N-Queens problem
bool solveNQ() {
    int board[N][N] = {0}; // Initialize the board to 0

    if (solveNQUtil(board, 0) == false) {
        printf("Solution does not exist\n");
        return false;
    }

    printSolution(board);
    return true;
}

int main() {
    solveNQ();
    return 0;
}
