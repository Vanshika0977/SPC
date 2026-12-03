#include <stdio.h>
#include <string.h>

int main(void)
{
    int choice;
    char a[100] = "Hello", b[100] = "C", copy[100];

    printf("1.Length  2.Join  3.Copy  4.Compare\n");
    printf("Choose: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Length = %zu\n", strlen(a));
            break;
        case 2:
            strcat(a, b);
            printf("Joined = %s\n", a);
            break;
        case 3:
            strcpy(copy, a);
            printf("Copied = %s\n", copy);
            break;
        case 4:
            printf("Compare result = %d\n", strcmp(a, b));
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}
