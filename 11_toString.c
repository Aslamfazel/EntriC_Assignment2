/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 25

void givenString(long int value)
{
    char A[MAX];
    int count = 0;
    int negative = 0;

    if (value == 0)
    {
        A[count++] = '0';
    }

    if (value < 0)
    {
        negative = 1;
        value = -value;
    }

    // extract digits, last digit first
    while (value > 0)
    {
        int r = value % 10;
        A[count++] = r + '0';
        value = value / 10;
    }

    if (negative)
    {
        A[count++] = '-';
    }

    A[count] = '\0';

    // reverse the string in place
    for (int i = 0; i < count / 2; i++)
    {
        char temp = A[i];
        A[i] = A[count - 1 - i];
        A[count - 1 - i] = temp;
    }

    printf("The string is: %s\n", A);
}

int main()
{
    long int value;

    printf("Enter a value: ");
    if (scanf("%ld", &value) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    givenString(value);
    return 0;
}