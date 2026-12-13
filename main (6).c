/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 10

int removeDuplicates(int size, int A[], int B[])
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        int dup = 0;
        for (int j = 0; j < i; j++)
        {
            if (A[i] == A[j])
            {
                dup = 1;
                break;
            }
        }

        if (!dup)
        {
            B[count++] = A[i];
        }
    }
    return count;
}

int main()
{
    int A[MAX], B[MAX], size;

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

    int newSize = removeDuplicates(size, A, B);

    printf("New array: ");
    for (int i = 0; i < newSize; i++)
    {
        printf("%d ", B[i]);
    }
    printf("\n");

    return 0;
}