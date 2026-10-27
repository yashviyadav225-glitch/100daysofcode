Q54: Write a program to print the following pattern:

   *
  ***
 *****
*******
 *****
  ***
   *


/*
Sample Test Cases:
Input 1:

Output 1:
Pattern with layers of stars as shown.

*/
#include <stdio.h>
int main()
{
    int rows = 4; // Number of rows for the upper half of the pattern

    // Print the upper half of the pattern
    for (int i = 1; i <= rows; i++) 
    {
        // Print leading spaces
        for (int j = 1; j <= rows - i; j++) 
        {
            printf(" "); // Print space for indentation
        }
        // Print stars
        for (int j = 1; j <= (2 * i - 1); j++) 
        {
            printf("*"); // Print asterisk
        }
        printf("\n"); // Move to the next line after each row
    }

    // Print the lower half of the pattern
    for (int i = rows - 1; i >= 1; i--) 
    {
        // Print leading spaces
        for (int j = 1; j <= rows - i; j++) 
        {
            printf(" "); // Print space for indentation
        }
        // Print stars
        for (int j = 1; j <= (2 * i - 1); j++) 
        {
            printf("*"); // Print asterisk
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}