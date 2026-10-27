Q51: Write a program to print the following pattern:
    5
   45
  345
 2345
12345

/*
Sample Test Cases:
Input 1:

Output 1:
    5
   45
  345
 2345
12345

*/
#include <stdio.h>
int main()
{
    int rows = 5; // Number of rows for the pattern

    for (int i = 0; i < rows; i++) 
    {
        // Print leading spaces
        for (int j = 0; j < rows - i - 1; j++) 
        {
            printf(" "); // Print space for indentation
        }
        // Print numbers from (rows - i) to rows
        for (int j = rows - i; j <= rows; j++) 
        {
            printf("%d", j); // Print number
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}