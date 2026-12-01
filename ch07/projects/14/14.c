#include <stdio.h>
#include <math.h>

int main(void)
{
    double x, quotient, average, y = 1.0;   
    double old_y = y;
    printf("Enter a positive number: ");
    scanf("%lf", &x);

    do {
        quotient = x / y;
        average = (y + quotient) / 2;
        old_y = y;
        y = average;
    } while ((fabs(old_y - average)) > 0.00001);

    printf("Square root: %.5f\n", y);

    return 0;
}

