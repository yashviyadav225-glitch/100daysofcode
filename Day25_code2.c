Q50: Write a program to print the following pattern:
*****
 ****
  ***
   **
    *

/*
Sample Test Cases:
Input 1:

Output 1:
*****
 ****
  ***
   **
    *

Input 2:

Output 2:
Note: Spaces indicate indentation.

*/
#include <stdio.h>
int main()
{
    int rows = 5; // Number of rows for the pattern

    for (int i = 0; i < rows; i++) 
    {
        // Print leading spaces
        for (int j = 0; j < i; j++) 
        {
            printf(" "); // Print space for indentation
        }
        // Print asterisks
        for (int j = 0; j < rows - i; j++) 
        {
            printf("*"); // Print asterisk
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}