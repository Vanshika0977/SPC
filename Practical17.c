#include <stdio.h>

int factorial(int n)
{
    int result = 1;
    for (int i = 1; i <= n; i++)
        result *= i;
    return result;
}

int isPrime(int n)
{
    if (n < 2) return 0;

    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return 0;

    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int n = 5, x = 10, y = 20;

    printf("%d! = %d\n", n, factorial(n));
    printf("%d is %sprime\n", n, isPrime(n) ? "" : "not ");

    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}