Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>
int main()
{
    char str[100];
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    int start = 0;
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if (str[i] == ' ' || str[i + 1] == '\0' || str[i + 1] == '\n')
        {
            int end = (str[i] == ' ') ? i - 1 : i; // Adjust end index for the last word
            for (int j = end; j >= start; j--)
            {
                printf("%c", str[j]);
            }
            if (str[i] == ' ')
            {
                printf(" "); // Print space between words
            }
            start = i + 1; // Move to the next word
        }
    }

    printf("\n");
    return 0;
}