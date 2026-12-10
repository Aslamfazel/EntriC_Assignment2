/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n,fact=1;
    printf("Enter a number ");
    scanf("%d",&n);
    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers\n");
        return 1;
    }

    while(n>1)
    {
        fact=fact*n;
        n--;
    }
    printf("Factorial = %d\n", fact);
    return 0;
}
