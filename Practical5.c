#include <stdio.h>

#define PASS_MARKS 40

int main(void)
{
    int studentAge = 18;
    float averageMarks = 82.5f;
    char grade = 'A';

    printf("Age: %d\n", studentAge);
    printf("Average marks: %.1f\n", averageMarks);
    printf("Grade: %c\n", grade);
    printf("Passing marks: %d\n", PASS_MARKS);

    return 0;
}