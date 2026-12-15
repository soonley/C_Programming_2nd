#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

void read_word(int counts[26])
{
    int ch;
    int i;
    
    printf("Enter a word: ");
    for (i = 0; (ch = getchar()) != EOF && ch != '\n' && i < 26; i++) {

        ch = tolower(ch);
        if (!isalpha(ch)) continue;
        counts[ch - 'a']++;
    }

}

bool equal_array(int counts1[26], int counts2[26])
{
    for (int i = 0; i < 26; i++) {
        if (counts1[i] != counts2[i])
            return false;
    }

    return true;
}

int main(void)
{
    int counts1[26] = {0};
    int counts2[26] = {0};

    read_word(counts1);
    read_word(counts2);

    if (equal_array(counts1, counts2))
        printf("The words are anagrams.\n");
    else
        printf("The words are not anagrams.\n");

    return 0;
}

