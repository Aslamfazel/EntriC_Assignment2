/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void secondLargestSmallest(int a[], int n)
{
    int large = 0, small = 0;
    int secondLarge = 0, secondSmall = 0;
    int found;

    for (int i = 1; i < n; i++)
    {
        if (a[i] > a[large])
            large = i;
        if (a[i] < a[small])
            small = i;
    }

    found = 0;
    for (int i = 0; i < n; i++)
    {
        if (i == large)
            continue;
        if (!found || a[i] > secondLarge)
        {
            secondLarge = a[i];
            found = 1;
        }
    }

    found = 0;
    for (int i = 0; i < n; i++)
    {
        if (i == small)
            continue;
        if (!found || a[i] < secondSmall)
        {
            secondSmall = a[i];
            found = 1;
        }
    }

    printf("second largest  = %d\n", secondLarge);
    printf("second smallest = %d\n", secondSmall);
}

int main()
{
    int n;

    printf("Enter the size of array: ");
    if (scanf("%d", &n) != 1 || n < 2)
    {
        printf("At least 2 elements are required\n");
        return 1;
    }

    int arr[n];
    printf("Enter the elements of array: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    secondLargestSmallest(arr, n);
    return 0;
}