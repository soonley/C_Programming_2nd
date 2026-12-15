#include <stdio.h>

int main(void)
{
    int ch, sum = 0;
    int scrabble[26] = 
        {1, 3, 3, 2, 1, 4, 2, 4, 1, 8,
                        5, 1, 3, 1, 1, 3, 10, 1, 1, 1,
                        1, 4, 4, 8, 4, 10};
    printf("Enter a word: ");
    while((ch = getchar()) != '\n') {
        if (ch >= 'a' && ch <= 'z')
            ch = ch - 'a' + 'A';

        sum += scrabble[ch - `A`];
    }
    printf("Scrabble value: %d\n", sum);

    return 0;
}


