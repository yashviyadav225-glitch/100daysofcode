Q98: Print initials of a name with the surname displayed in full.

/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>
#include <string.h>
int main()
{
    char name[100];
    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);

    // Remove newline character
    name[strcspn(name, "\n")] = '\0';

    // Find the last space (surname starts after it)
    int lastSpace = -1;
    for (int i = 0; name[i] != '\0'; i++)
    {
        if (name[i] == ' ')
        {
            lastSpace = i;
        }
    }

    // Print initials
    printf("%c.", name[0]);

    for (int i = 0; name[i] != '\0'; i++)
    {
        if (name[i] == ' ' && i != lastSpace)
        {
            printf("%c.", name[i + 1]);
        }
    }

    // Print surname
    if (lastSpace != -1)
    {
        printf(" %s", name + lastSpace + 1);
    }

    printf("\n");

    return 0;
}