#include <cs50.h>
#include <stdio.h>
int main (void)
{
    int a = get_int("Enter a number: ");
    printf("Original value = %d\n", a);
    a++;
    printf("After increment = %d\n", a);
    a--;
    printf("After decrement = %d\n", a);

    return 0;




}
