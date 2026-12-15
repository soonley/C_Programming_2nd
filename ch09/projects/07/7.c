#include <stdio.h>

int power(int x, int n)
{
    if (n == 0)
        return 1;

    int i;
    if (n / 2 == 0) {
        i = power(x, n / 2);
        return i * i;
    else
        return x * power(x, n - 1);
}
