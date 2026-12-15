#include <stdio.h>
#define LENGTH 40

int main(void)
{
    int fib_number[LENGTH] = {0, 1};
    
    for (int i = 2; i < LENGTH; i++)
        fib_number[i] = fib_number[i - 1] + fib_number[i - 2];

    for (int i = 0; i < LENGTH; i++)
        printf("%d ", fib_number[i]);
    printf("\n");

    return 0;
}


    
