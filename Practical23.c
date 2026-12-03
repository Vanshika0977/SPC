#include <stdio.h>

struct Student
{
    char name[30];
    int roll;
    float marks;
};

int main(void)
{
    struct Student s[2] = {
        {"Asha", 1, 88.5},
        {"Ravi", 2, 91.0}
    };

    for (int i = 0; i < 2; i++)
        printf("%s, Roll: %d, Marks: %.1f\n",
               s[i].name, s[i].roll, s[i].marks);

    return 0;
}