Q76: Check if a matrix is symmetric.

/*
Sample Test Cases:
Input 1:
2 2
1 2
2 1
Output 1:
True

Input 2:
2 2
1 0
2 1
Output 2:
False

*/
#include <stdio.h>
int main()
{
    int rows, cols;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows != cols)
    {
        printf("False\n"); // A non-square matrix cannot be symmetric
        return 0;
    }

    int matrix[rows][cols];
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    int isSymmetric = 1; // Assume the matrix is symmetric
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] != matrix[j][i])
            {
                isSymmetric = 0; // Found a pair that is not equal
                break;
            }
        }
        if (!isSymmetric)
        {
            break;
        }
    }

    if (isSymmetric)
    {
        printf("True\n");
    }
    else
    {
        printf("False\n");
    }

    return 0;
}