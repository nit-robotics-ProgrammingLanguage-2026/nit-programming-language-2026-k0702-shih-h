#include <stdio.h>

int func3(int a, int b);

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    int diff = func3(10, n);
    printf("%d", diff);
    return 0;
}

int func3(int a, int b)
{
    if (a >= b)
    {
        return a - b;
    }
    else
    {
        return b - a;
    }
}
