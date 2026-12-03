#include <stdio.h>

int main(void)
{
    int i, j;

    printf("Pattern A:\n");
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern B:\n");
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6 - i; j++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    return 0;
}