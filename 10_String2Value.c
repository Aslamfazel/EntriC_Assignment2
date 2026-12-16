/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 20

void givenValue(char A[])
{
    long int value = 0;

    for (int i = 0; A[i] != '\0'; i++)
    {
        if (A[i] < '0' || A[i] > '9')
        {
            printf("Invalid character '%c'\n", A[i]);
            return;
        }
        value = value * 10 + (A[i]-'0');
    }

    printf("The value is %ld\n", value);
}

int main()
{
    char A[MAX];

    printf("Enter a string of digits: ");
    scanf("%19s", A);

    givenValue(A);
    return 0;
}
