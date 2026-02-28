#include <cs50.h>
#include <stdio.h>
#include <stdbool.h>

bool is_palindrome(int arr[], int len);

int main(void)
{
    int n = get_int("Enter a number: ");

    int arr[20];
    int len = 0;

    while (n > 0)
    {
        arr[len] = n % 10;
        n /= 10;
        len++;
    }

    if (is_palindrome(arr, len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}

bool is_palindrome(int arr[], int len)
{
    for (int i = 0; i < len / 2; i++)
    {
        if (arr[i] != arr[len - 1 - i])
            return false;
    }
    return true;
}
