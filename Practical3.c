#include <stdio.h>

#define PI 3.14
#define CIRCLE_AREA(radius) (PI * (radius) * (radius))

int main(void)
{
    // Set the radius of the circle
    float radius = 5.0f;

    /* Calculate and display the area.
       The preprocessor replaces PI and CIRCLE_AREA. */
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", CIRCLE_AREA(radius));

    return 0;
}