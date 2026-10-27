Q49: Write a program to print the following pattern:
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
        for (int j = rows - i; j <= rows; j++) 
        {
            printf("%d", j); // Print numbers from (rows - i) to rows
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}