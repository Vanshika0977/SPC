// Reverse an Array In Place bookmark_border
// Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// A single line with the N elements of the reversed array, separated by single spaces.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 5
// 1 2 3 4 5
// Sample Output

// 5 4 3 2 1

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int start,end,temp;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    start = 0;
    end = n-1;
    while(start<end){
        temp = a[start];
        a[start] = a[end];
        a[end ] = temp;
         start++;
         end--;
    }
         for(int i = 0;i<n;i++){
             printf("%d ",a[i]);
         }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
