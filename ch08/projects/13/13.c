#include <stdio.h>

int main(void)
{
    char capital, ch;
    char last_name[21];
    printf("Enter a first and last name: ");
    capital = getchar();
    
    while (getchar() != ' ') {}
    
    int i = 0;
    while ((ch = getchar()) != '\n' && i < 20)
        last_name[i++] = ch;
    last_name[i] = '\0';

    printf("You enered the name: %s, %c.\n", last_name, capital);
    
    return 0;
}

