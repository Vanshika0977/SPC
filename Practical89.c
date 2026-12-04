// Clockwise Spiral Number Matrix bookmark_border
// Problem Statement
// A matrix processing system requires integers to be arranged in a clockwise spiral order.

// Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

// The matrix must be filled according to the following rules:

// Start from the top-left position with the number 1.
// Move from left to right along the topmost available row.
// Move downward along the rightmost available column.
// Move from right to left along the bottommost available row.
// Move upward along the leftmost available column.
// Continue filling the remaining inner layers until all positions are occupied.
// Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

// Input Format
// A single positive integer N.

// Output Format
// Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

// Constraints
// 1 ≤ N ≤ 20

#include <stdio.h>

int main(void) {
    int n, matrix[20][20];
    scanf("%d", &n);

    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;
    int value = 1;

    while (top <= bottom && left <= right) {
        for (int col = left; col <= right; col++)
            matrix[top][col] = value++;
        top++;

        for (int row = top; row <= bottom; row++)
            matrix[row][right] = value++;
        right--;

        if (top <= bottom) {
            for (int col = right; col >= left; col--)
                matrix[bottom][col] = value++;
            bottom--;
        }

        if (left <= right) {
            for (int row = bottom; row >= top; row--)
                matrix[row][left] = value++;
            left++;
        }
    }

    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++)
            printf("%s%d", col == 0 ? "" : " ", matrix[row][col]);
        printf("\n");
    }

    return 0;
}
