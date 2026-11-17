#include <stdio.h>

int main(void)
{
    int factorial = 1, n;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i++)
        factorial *= i;

    printf("Factorial of %d: %d\n", n, factorial);

    return 0;
}
