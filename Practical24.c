#include <stdio.h>

struct Distance
{
    int feet, inches;
};

int main(void)
{
    struct Distance a = {5, 8}, b = {3, 10}, sum;

    sum.feet = a.feet + b.feet;
    sum.inches = a.inches + b.inches;

    sum.feet += sum.inches / 12;
    sum.inches %= 12;

    printf("Sum = %d feet %d inches\n", sum.feet, sum.inches);
    return 0;
}