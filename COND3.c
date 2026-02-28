#include <cs50.h>
#include <stdio.h>

int max3(int a, int b, int c);

int main(void)
{
    int x = get_int("Enter first number: ");
    int y = get_int("Enter second number: ");
    int z = get_int("Enter third number: ");

    int maximum = max3(x, y, z);

    printf("Maximum value: %i\n", maximum);

    return 0;
}

int max3(int a, int b, int c)
{
    int max = a;

    if (b > max)
    {
        max = b;
    }

    if (c > max)
    {
        max = c;
    }

    return max;
}
