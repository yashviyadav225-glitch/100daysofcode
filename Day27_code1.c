Q53: Write a program to print the following pattern:
*
***
*****
*******
*********
*******
*****
***
*

/*
Sample Test Cases:
Input 1:

Output 1:
*
***
*****
*******
*********
*******
*****
***
*

*/
#include <stdio.h>
int main()
{
    int rows = 5; // Number of rows for the upper half of the pattern

    // Print the upper half of the pattern
    for (int i = 1; i <= rows; i++) 
    {
        for (int j = 1; j <= (2 * i - 1); j++) 
        {
            printf("*"); // Print asterisk
        }
        printf("\n"); // Move to the next line after each row
    }

    // Print the lower half of the pattern
    for (int i = rows - 1; i >= 1; i--) 
    {
        for (int j = 1; j <= (2 * i - 1); j++) 
        {
            printf("*"); // Print asterisk
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}