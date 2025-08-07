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

int main(void)
{
    int arr[]  = {33, 12, 3, 45, 0, 55, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    gnome(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}