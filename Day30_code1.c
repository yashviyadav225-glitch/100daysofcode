Q59: Count even and odd numbers in an array.

/*
Sample Test Cases:
Input 1:
6
1 2 3 4 5 6
Output 1:
Even=3, Odd=3

Input 2:
4
2 4 6 8
Output 2:
Even=4, Odd=0

*/
#include <stdio.h>
int main()
{
    int n, evenCount = 0, oddCount = 0;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]); // Read each element into the array
        if (arr[i] % 2 == 0) 
        {
            evenCount++; // Increment even count
        } 
        else 
        {
            oddCount++; // Increment odd count
        }
    }

    printf("Even=%d, Odd=%d\n", evenCount, oddCount);

    return 0;
}