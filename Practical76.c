// Second Largest Element bookmark_border
// Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// A single integer: the second largest distinct element, or -1.
// Constraints

// 2 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 6
// 12 35 1 10 34 1
// Sample Output

// 34
// Explanation: The largest element is 35 and the next largest distinct element is 34.

#include <stdio.h>

int main(void) {
    int n, value;
    int largest = 0, second = 0;
    int hasLargest = 0, hasSecond = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);

        if (!hasLargest || value > largest) {
            if (hasLargest) {
                second = largest;
                hasSecond = 1;
            }
            largest = value;
            hasLargest = 1;
        } else if (value < largest && (!hasSecond || value > second)) {
            second = value;
            hasSecond = 1;
        }
    }

    printf("%d\n", hasSecond ? second : -1);
    return 0;
}
