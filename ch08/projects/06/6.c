#include <stdio.h>
#include <ctype.h>
#define LENGTH 100

int main(void)
{
    char words[LENGTH];
    int ch;
    int n = 0;
    printf("Enter message: ");
    while ((ch = getchar()) != EOF && 
            (ch != '\n') &&
            (n < LENGTH - 1)) {
        words[n++] = ch;
    }
    words[n] = '\0';

    for (int i = 0; words[i] != '\0'; ++i) {
       words[i] = toupper(words[i]); 
        switch(words[i]) {
            case 'A':
                words[i] = '4';
                break;
            case 'B':
                words[i] = '8';
                break;
            case 'E':
                words[i] = '3';
                break;
            case 'I':
                words[i] = '1';
                break;
            case 'O':
                words[i] = '0';
                break;
            case 'S':
                words[i] = '5';
                break;
            }
    }

    printf("In B1FF-speak: %s", words);
    printf("!!!!!!!!!!\n");

    return 0;
}
        
