#include <stdio.h>

int main(void)
{
    int n, original, digit, count = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    for (int temp = n; temp > 0; temp /= 10)
        count++;

    for (int temp = n; temp > 0; temp /= 10)
    {
        int power = 1;
        digit = temp % 10;

        for (int i = 0; i < count; i++)
            power *= digit;

        sum += power;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}