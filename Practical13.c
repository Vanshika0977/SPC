#include <stdio.h>

int main(void)
{
    int n, temp, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    do
    {
        count++;
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    } while (temp != 0);

    printf("Digits = %d\nReverse = %d\n", count, reverse);
    return 0;
}