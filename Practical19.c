#include <stdio.h>

int main(void)
{
    int marks[5] = {80, 75, 90, 65, 85};
    int total = 0, high = marks[0], low = marks[0];
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};

    for (int i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }

    printf("Total = %d, Average = %.2f\n", total, total / 5.0);
    printf("Highest = %d, Lowest = %d\n", high, low);
    printf("Matrix sum:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }

    return 0;
}