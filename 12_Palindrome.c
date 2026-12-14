/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int isPalindrome(char str[], int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        if (str[i] != str[size - 1 - i])
        {
            return 0;   // mismatch found, not a palindrome
        }
    }
    return 1;           // all pairs matched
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
    if (isPalindrome(str, size))
        printf("%s is a palindrome\n", str);
    else
        printf("%s is not a palindrome\n", str);

    return 0;
}
