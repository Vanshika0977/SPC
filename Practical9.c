#include <stdio.h>
#include <math.h>

int main(void)
{
    double u = 5, a = 2, t = 3;
    double b = 16, c = 1, p = 3;

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;
    double H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}