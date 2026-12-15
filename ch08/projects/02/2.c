#include <stdio.h>

int main(void)
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    int digit;
    int repeat[10] = {0};

    while (number > 0) {
        digit = number % 10;
        repeat[digit]++;
        number /= 10;
    }

    printf("Digit:\t");
    for (int i = 0; i < 10; i++) {
        printf("%5d", i);
    }
    printf("\nOccurrences:");
    for (int i = 0; i < 10; i++) {
        printf("%5d", repeat[i]);
    }
    printf("\n");

    return 0;
}

