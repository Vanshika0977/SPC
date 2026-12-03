#include <stdio.h>

int main(void)
{
    int a = 12, b = 27, c = 19;

    int largest = (a > b)
                  ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    int wholeNumber = 7;
    float decimalNumber = (float)wholeNumber / 2;
    char letter = 'A';
    int characterCode = (int)letter;

    printf("Numbers: %d, %d, %d\n", a, b, c);
    printf("Largest number: %d\n", largest);
    printf("7 divided by 2 as a float: %.1f\n", decimalNumber);
    printf("Character: %c\n", letter);
    printf("Character code: %d\n", characterCode);

    return 0;
}