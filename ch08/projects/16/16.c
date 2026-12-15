#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int occur[26] = {0};
    char word1[21];
    char word2[21];
    int ch;
    int i;
    
    printf("Enter first word: ");
    for (i = 0; (ch = getchar()) != EOF && ch != '\n' && i < 20; i++) {
        word1[i] = ch;
    }
    word1[i] = '\0';

    printf("Enter second word: ");
    for (i = 0; (ch = getchar()) != EOF && ch != '\n' && i < 20; i++) {
        word2[i] = ch;
    }
    word2[i] = '\0';

    for (int j = 0; (ch = word1[j]); j++) {
        ch = tolower(ch);
        if (!isalpha(ch)) continue;

        occur[ch - 'a']++;
    }

    for (int j =0; (ch = word2[j]); j++) {
        ch = tolower(ch);
        if (!isalpha(ch)) continue;

        occur[ch - 'a']--;
    }

    for (i = 0; i < 26; i++) {
        if (occur[i] != 0)
            break;
    }

    if (i >= 26)
        printf("The words are anagrams.\n");
    else
        printf("The words are not anagrams.\n");

    return 0;
}

