#include <cs50.h>
#include <stdio.h>

void count_even_odd(int arr[], int n, int *even, int *odd);

int main(void)
{
    int n = get_int("Number of elements: ");
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter number: ");
    }

    int even = 0;
    int odd = 0;

    count_even_odd(arr, n, &even, &odd);

    printf("Even = %i\n", even);
    printf("Odd = %i\n", odd);
}

void count_even_odd(int arr[], int n, int *even, int *odd)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            (*even) = (*even) + 1;
        else
            (*odd) = (*odd) + 1;
    }
}
