/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


void Reverse(char str[], int size)
{
    for(int i=size-1;i>0;i--)
    {
        printf("%c",str[i]);
    }
}

int main()
{
    char str[50];

    printf("Enter a string: ");
    scanf("%49s", str);

    int size = 0;
    while (str[size] != '\0')
   {
    size++;
   }
   printf("The reversed string :");
   Reverse(str,size);

    return 0;
}