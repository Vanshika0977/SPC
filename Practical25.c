#include <stdio.h>

struct Complex
{
    float real, imag;
};

int main(void)
{
    struct Complex a = {2, 3}, b = {4, 5};
    struct Complex sum = {a.real + b.real, a.imag + b.imag};

    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}