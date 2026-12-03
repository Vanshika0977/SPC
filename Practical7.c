
#include <stdio.h>

int main(void)
{
    int a = 10, b = 3;
    int x = 5;

    printf("Arithmetic:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational and logical:\n");
    printf("a > b: %d\n", a > b);
    printf("(a > b) && (b > 0): %d\n", (a > b) && (b > 0));

    x += 2;
    printf("\nAssignment (x += 2): %d\n", x);

    x++;
    printf("Increment (x++): %d\n", x);
    x--;
    printf("Decrement (x--): %d\n", x);

    printf("\nBitwise:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);

    return 0;
}