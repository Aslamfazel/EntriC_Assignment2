/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// A complex number: real + imag * i
struct Complex
{
    float real;
    float imag;
};

// Prints a complex number in the form a + bi (or a - bi)
void display(struct Complex c)
{
    if (c.imag >= 0)
        printf("%.2f + %.2fi\n", c.real, c.imag);
    else
        printf("%.2f - %.2fi\n", c.real, -c.imag);
}

// (a + bi) + (c + di) = (a + c) + (b + d)i
struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex r;
    r.real = x.real + y.real;
    r.imag = x.imag + y.imag;
    return r;
}





int main()
{
    struct Complex c1, c2;

    printf("Enter real and imaginary part of first number: ");
    if (scanf("%f %f", &c1.real, &c1.imag) != 2)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter real and imaginary part of second number: ");
    if (scanf("%f %f", &c2.real, &c2.imag) != 2)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("First number  : ");
    display(c1);
    printf("Second number : ");
    display(c2);

    printf("Sum           : ");
    display(add(c1, c2));

    return 0;
}