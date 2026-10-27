Q39: Write a program to find the product of odd digits of a number.

/*
Sample Test Cases:
Input 1:
12345
Output 1:
15 (1*3*5)

Input 2:
2468
Output 2:
1 (no odd digits, assume 1)

*/
#include <stdio.h>
int main()
{
    int num, product = 1, hasOdd = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Calculate the product of odd digits
    while (num != 0) 
    {
        int digit = num % 10; // Get the last digit
        if (digit % 2 != 0) // Check if the digit is odd
        {
            product *= digit; // Multiply to product
            hasOdd = 1; // Mark that we have found an odd digit
        }
        num /= 10; // Remove the last digit
    }

    if (!hasOdd) 
    {
        product = 1; // If no odd digits, set product to 1
    }

    printf("Product of odd digits is: %d\n", product);

    return 0;
}