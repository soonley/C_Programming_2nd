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

int main(void)
{
    printf("the power: ");
    int n;
    scanf("%d", &d);
    printf("enter the base: ");
    int x;
    scanf("%d", &x);

    printf("The result: \n", power(x, n));

    return 0;
}
