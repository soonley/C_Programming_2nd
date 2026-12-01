#include <stdio.h>

int main(void)
{
    char capital, ch;
    printf("Enter a first and last name: ");
    capital = getchar();
    
    while (getchar() != ' ') {}
    
    while ((ch = getchar()) != '\n')
        putchar(ch);

    printf(", %c.\n", capital);
    
    return 0;
}

