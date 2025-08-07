#include <stdio.h>

void gnome(int arr[], int n)
{
    int i = 1;

    while (i < n)
    {
        if (i == 0 || arr[i] >= arr[i - 1])
            i++;
        else
        {
            // Swap arr[i] and arr[i - 1]
            int temp = arr[i];
            arr[i] = arr[i - 1];
            arr[i - 1] = temp;
            i--; // Move backward
        }
    }
}