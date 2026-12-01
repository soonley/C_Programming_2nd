#include <stdio.h>

int main(void)
{
    int num1, num2, den1, den2, num_sum, den_sum;
    char symbol;

    printf("Enter two fractions separated by +,-,*,/: ");
    scanf("%d/%d", &num1, &den1);
    symbol = getchar();
    scanf("%d/%d", &num2, &den2);

    if (den1 != den2 && (symbol == '+' || symbol == '-')) {
        den_sum = den1 * den2;
        num1 *= den2;
        num2 *= den1;
    } else 
        den_sum = den1;

    switch(symbol) {
        case '+':
            num_sum = num1 + num2;
            break;
        case '-':
            num_sum = num1 - num2;
            break;
        case '*':
            num_sum = num1 * num2;
            den_sum = den1 * den2;
            break;
        case '/':
            num_sum = num1 * den2;
            den_sum = den1 * num2;
            break;
    }

    printf("The result is %d/%d\n", num_sum, den_sum);
    return 0;
}



