/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 10

void RotateArray(int size, int A[], int dir, int n)
{
    int temp;

    n = n % size;   // rotating by size gives the same array

    for (int r = 0; r < n; r++)
    {
        if (dir == 0)   // rotate left by 1
        {
            temp = A[0];
            for (int i = 0; i < size - 1; i++)
            {
                A[i] = A[i + 1];
            }
            A[size - 1] = temp;
        }
        else            // rotate right by 1
        {
            temp = A[size - 1];
            for (int i = size - 1; i > 0; i--)
            {
                A[i] = A[i - 1];
            }
            A[0] = temp;
        }
    }

    printf("Rotated array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main()
{
    int A[MAX], size, dir, n;

    printf("Enter the size of the array (max %d): ", MAX);
    if (scanf("%d", &size) != 1 || size <= 0 || size > MAX)
    {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter the elements: ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Enter the number of positions: ");
    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid number\n");
        return 1;
    }

    printf("Enter the direction (0-left, 1-right): ");
    if (scanf("%d", &dir) != 1 || (dir != 0 && dir != 1))
    {
        printf("Invalid direction\n");
        return 1;
    }

    printf("Given array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");

    RotateArray(size, A, dir, n);
    return 0;
}