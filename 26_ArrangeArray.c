/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 10

void ArrangeArray(int size, int A[])
{
    int B[MAX];
    int k = 0;

    // pass 1: negative numbers
    for (int i = 0; i < size; i++)
    {
        if (A[i] < 0)
        {
            B[k++] = A[i];
        }
    }

    // pass 2: non-negative numbers
    for (int i = 0; i < size; i++)
    {
        if (A[i] >= 0)
        {
            B[k++] = A[i];
        }
    }

    printf("Rearranged array: ");
    for (int x = 0; x < size; x++)
    {
        printf("%d ", B[x]);
    }
    printf("\n");
}

int main()
{
    int A[MAX], size;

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

    printf("Given array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");

    ArrangeArray(size, A);
    return 0;
}
