#include <stdio.h>

int main(void)
{
    int a[] = {2, 5, 3, 2, 5, 7};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Duplicates: ");
    for (int i = 0; i < n; i++)
    {
        int found = 0;

        for (int j = 0; j < i; j++)
            if (a[i] == a[j]) found = 1;

        if (found) continue;

        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                break;
            }
    }

    return 0;
}