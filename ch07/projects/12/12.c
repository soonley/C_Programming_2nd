#include <stdio.h>

int main(void)
{
    float cur, sum = 0;
    char ch;
    
    printf("Enter a expression: ");
    scanf("%f", &cur);
    sum += cur;
    ch = getchar();
    do {
        scanf("%f", &cur);
        switch(ch) {
            case '+':
                sum += cur;
                break;
            case '-':
                sum -= cur;
                break;
            case '*':
                sum *= cur;
                break;
            case '/':
                sum /= cur;
                break;
        }
    } while((ch = getchar())!= '\n');

    printf("Value of expression: %.1f\n", sum);
}

        

