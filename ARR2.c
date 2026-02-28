#include <cs50.h>
#include <stdio.h>

int sum_array(int arr[], int n);

int main(void)
{
    int n = get_int("Number of elements: ");

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter number: ");
    }

    int sum = sum_array(arr, n);
    float average = (float) sum / n;

    printf("Sum = %i\n", sum);
    printf("Average = %.2f\n", average);
}

int sum_array(int arr[], int n)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }

    return sum;
}
