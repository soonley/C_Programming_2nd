#include <stdio.h>

int main(void)
{
    char terminate;
    char sentence[100];

    int i = 0;
    int ch;
    printf("Enter a sentence: ");
    while ((ch = getchar()) != EOF && ch != '\n' && i < 99) {
        if (ch == '.' || ch == '?' || ch == '!') {
            terminate = ch;
            break;
        }
        
        sentence[i++] = ch;
    }
    sentence[i] = '\0';

    printf("Reversal of sentence: ");
    int start, end;
    end = i;
    while (end > 0) {
        while (end > 0 && sentence[end - 1] == ' ')
            end--;
        if (end == 0)
            break;
        
        start = end;
        while (start > 0 && sentence[start-1] != ' ')
            start--;
        for (int j = start; j < end; j++)
            putchar(sentence[j]);
        putchar(' ');

        end = start;
    }
    
    printf("\b%c\n", terminate);

    return 0;
}





