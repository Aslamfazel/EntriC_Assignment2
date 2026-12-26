/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

/*
 * Checks whether a string is a pangram, i.e. whether it contains
 * every letter of the English alphabet at least once (ignoring case).
 */
void isPangram(char str[])
{
    // seen[0] is for 'a', seen[1] for 'b', ... seen[25] for 'z'.
    // All 26 flags start at 0 (letter not found yet).
    int seen[26] = {0};

    // Walk through the string until the null terminator
    for (int i = 0; str[i] != '\0'; i++)
    {
        // Lowercase letter: mark its position in the alphabet
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            seen[str[i] - 'a'] = 1;
        }
        // Uppercase letter: map to the same index as its lowercase form
        else if (str[i] >= 'A' && str[i] <= 'Z')
        {
            seen[str[i] - 'A'] = 1;
        }
        // Digits, spaces, punctuation and the newline from fgets are ignored
    }

    // Check the flags: if any letter was never seen, it is not a pangram
    for (int i = 0; i < 26; i++)
    {
        if (seen[i] == 0)
        {
            printf("Not Pangram\n");
            return;   // stop early, no need to check the rest
        }
    }

    // Every flag was set, so all 26 letters are present
    printf("Pangram\n");
}

int main(void)
{
    char str[100];

    printf("Enter a string: ");

    // fgets reads a whole line (including spaces) and limits input to the
    // buffer size, so it cannot overflow. It returns NULL on failure.
    if (fgets(str, sizeof str, stdin) == NULL)
        return 1;

    isPangram(str);
    return 0;
}
