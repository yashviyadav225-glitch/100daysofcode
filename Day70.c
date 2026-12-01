Q120: Write a program to take a string input. Change it to sentence case.

/*
Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic

Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.

*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove the newline character if present
    str[strcspn(str, "\n")] = 0;

    // Convert to sentence case
    int first = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (first && isalpha(str[i])) {
            str[i] = toupper(str[i]);
            first = 0;
        } else {
            str[i] = tolower(str[i]);
        }
        if (str[i] == ' ') {
            first = 1;
        }
    }

    printf("Sentence case: %s\n", str);

    return 0;
}