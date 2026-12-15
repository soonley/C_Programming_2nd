#include <stdio.h>
#define LENGTH 80

int main(void)
{
    char password[LENGTH+1];
    int ch;
    int shift;

    printf("Enter message to be encrypted: ");
    int i;
    for(i = 0; (ch = getchar()) != EOF && ch != '\n' && i < LENGTH; i++)
        password[i] = ch;
    password[i] = '\0';

    printf("Enter shift amout (1-25): ");
    scanf("%d", &shift);

    for(int i = 0; i < LENGTH; i++) {
        ch = password[i];
        if (ch >= 'A' && ch <= 'Z') 
            password[i] = 
                ((ch - 'A') + shift) % 26 + 'A';
        if (ch >= 'a' && ch <= 'z') 
            password[i] = 
                ((ch - 'a') + shift) % 26 + 'a';
    }

    printf("Encrypted message: %s\n", password);
    
    return 0;
}
            



