#include <stdio.h>

long calculate_ploynomial(int x)
{
    return 3 * x * x * x * x * x + 2 * x * x * x * x
            - 5 * x * x * x - x * x + 7 * x - 6;
}

int main(void)
{
    int n;
    printf("Enter x: ");
    scanf("%d", &n);

    printf("The result of the ploynomial: %ld\n", calculate_ploynomial(n));

    return 0;
}
