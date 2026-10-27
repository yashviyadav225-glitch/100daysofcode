Q52: Write a program to print the following pattern:

*

*
*
*

*
*
*
*
*

*
*
*

*



/*
Sample Test Cases:
Input 1:

Output 1:
Pattern with stars spaced irregularly as shown.

*/
#include <stdio.h>
int main()
{
    int rows = 5; // Number of rows for the pattern

    for (int i = 0; i < rows; i++) 
    {
        for (int j = 0; j < rows; j++) 
        {
            if ((i + j) % 2 == 0) 
            {
                printf("*"); // Print asterisk at specific positions
            } 
            else 
            {
                printf(" "); // Print space at other positions
            }
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}