#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int repdigit[10] = {0};
    int number = 0;
    int digit = 0;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (number > 0) {
        digit = number % 10;
        repdigit[digit] += 1;
        number /= 10;
    }

    printf("Repeated digit(s): ");
    for (int i = 0; i < 10; i++)
        if(repdigit[i] > 1)
            printf("%2d", i);
    printf("\n");

    return 0;
}

