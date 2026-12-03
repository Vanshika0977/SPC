#include <stdio.h>

int main(void)
{
    int wholeNumber = 12;
    float decimalNumber = 3.5f;
    char letter = 'C';
    unsigned int positiveNumber = 20;
    long int largeNumber = 100000L;

    printf("Size of int: %zu bytes\n", sizeof(wholeNumber));
    printf("Size of float: %zu bytes\n", sizeof(decimalNumber));
    printf("Size of char: %zu byte\n", sizeof(letter));
    printf("Size of unsigned int: %zu bytes\n", sizeof(positiveNumber));
    printf("Size of long int: %zu bytes\n", sizeof(largeNumber));

    printf("\nArithmetic examples:\n");
    printf("%d + %d = %d\n", wholeNumber, 8, wholeNumber + 8);
    printf("%.1f * 2 = %.1f\n", decimalNumber, decimalNumber * 2);

    return 0;
}