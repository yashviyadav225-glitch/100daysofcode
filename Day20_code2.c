Q40: Write a program to find the 1’s complement of a binary number and print it.

/*
Sample Test Cases:
Input 1:
1010
Output 1:
0101

Input 2:
1111
Output 2:
0000

*/
#include <stdio.h>
int main()
{
    char binary[100], complement[100];
    int i = 0;

    printf("Enter a binary number: ");
    scanf("%s", binary);

    // Calculate 1's complement
    while (binary[i] != '\0') 
    {
        if (binary[i] == '0') 
        {
            complement[i] = '1';
        } 
        else if (binary[i] == '1') 
        {
            complement[i] = '0';
        } 
        else 
        {
            printf("Invalid binary number.\n");
            return 1; // Exit if input is not a valid binary number
        }
        i++;
    }
    complement[i] = '\0'; // Null-terminate the string

    printf("1's complement is: %s\n", complement);

    return 0;
}