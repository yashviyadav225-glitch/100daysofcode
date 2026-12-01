Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>
#include <string.h>
int main()
{
    char sentence[100];
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    char longestWord[100] = "";
    char word[100];
    int i = 0, j = 0;

    while (sentence[i] != '\0' && sentence[i] != '\n')
    {
        if (sentence[i] == ' ')
        {
            word[j] = '\0';
            if (strlen(word) > strlen(longestWord))
            {
                strcpy(longestWord, word);
            }
            j = 0;
        }
        else
        {
            word[j] = sentence[i];
            j++;
        }
        i++;
    }

    word[j] = '\0';
    if (strlen(word) > strlen(longestWord))
    {
        strcpy(longestWord, word);
    }

    printf("Longest word: %s\n", longestWord);

    return 0;
}