#include <stdio.h>

int main(void)
{
    float per_word, word;
    per_word = 0;
    int ch;
    
    printf("Enter a sentence: ");
    while((ch = getchar()) != '\n') {
        if (ch == ' ') {
            word++;
        } else
            per_word++;
    }

    ++word;

    printf("Average word length: %.1f\n", per_word / word);

    return 0;
}

