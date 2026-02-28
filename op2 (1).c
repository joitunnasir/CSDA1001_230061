#include <cs50.h>
#include <stdio.h>
int main (void)
{
    float celsius = get_float("Enter temparature in celsius: ");
    float fahrenheit;
    fahrenheit = (celsius * 9/5) + 32;
    printf("Temparature in fahrenheit = %.2f\n", fahrenheit);

    return 0;
}
