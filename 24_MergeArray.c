/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 10
void MergeArray(int size1,int size2,int A[],int B[])
{
   int C[2 * MAX];
    int i = 0, j = 0, k = 0;

    // take the smaller front element from either array
    while (i < size1 && j < size2)
    {
        if (A[i] <= B[j])
        {
            C[k++] = A[i++];
        }   
        else
        {
            C[k++] = B[j++];
        }
    }

    // copy whatever is left over
    while (i < size1)
    {
        C[k++] = A[i++];
    }    
    while (j < size2)
    {
        C[k++] = B[j++];
    }
  for(int k=0;k<size1+size2;k++)
  {
      printf("%d ",C[k]);
  }
}
int main()
{
    int A[MAX], B[MAX], size1,size2;
    //Array 1 Entry
    printf("Enter the size of the array 1 (max %d): ", MAX);
    if (scanf("%d", &size1) != 1 || size1 <= 0 || size1 > MAX)
    {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter the elements: ");
    for (int i = 0; i < size1; i++)
    {
        scanf("%d", &A[i]);
    }
    
    //Array 2 Entry
    printf("Enter the size of the array 2 (max %d): ", MAX);
    if (scanf("%d", &size2) != 1 || size2 <= 0 || size2 > MAX)
    {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter the elements: ");
    for (int i = 0; i < size2; i++)
    {
        scanf("%d", &B[i]);
    }
    //Display Array
    printf("Given array1: ");
    for (int i = 0; i < size1; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
    printf("Given array2: ");
    for (int i = 0; i < size2; i++)
    {
        printf("%d ", B[i]);
    }
    printf("\n");
    MergeArray(size1,size2,A,B);
    return 0;
}