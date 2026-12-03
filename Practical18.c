#include <stdio.h>

int global = 10;

void show(void)
{
    auto int a = 1;
    static int s = 1;
    register int r = 1;
    extern int global;

    printf("auto=%d static=%d register=%d extern=%d\n",
           a, s, r, global);
    a++;
    s++;
    r++;
}

int main(void)
{
    show();
    show();
    return 0;
}