#include <stdio.h>

struct Employee
{
    char name[20];
    int id;
    char skills[2][20];
};

int main(void)
{
    struct Employee e[5] = {
        {"Asha", 1, {"C", "Testing"}},
        {"Ravi", 2, {"C", "Design"}},
        {"Neha", 3, {"Java", "Testing"}},
        {"Aman", 4, {"Python", "C"}},
        {"Tina", 5, {"SQL", "Java"}}
    };

    for (int i = 0; i < 5; i++)
        printf("%d. %s (ID %d): %s, %s\n", i + 1,
               e[i].name, e[i].id, e[i].skills[0], e[i].skills[1]);

    return 0;
}