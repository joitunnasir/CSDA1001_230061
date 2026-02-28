#include <cs50.h>
#include <stdio.h>

long factorial(int n);

int main(void)
{
    int n = get_int("Enter a non-negative number: ");

    long result = factorial(n);

    printf("Factorial = %li\n", result);
}

long factorial(int n)
{
    long fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    return fact;
}
