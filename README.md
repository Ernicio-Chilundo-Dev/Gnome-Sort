# 🐌 Gnome Sort in C

This project demonstrates the **Gnome Sort** algorithm implemented in the C programming language. Gnome Sort is a simple comparison-based sorting algorithm that works similarly to insertion sort but with a different mechanism for element movement.

## 📌 How It Works

Gnome Sort compares each pair of adjacent elements and swaps them if they are in the wrong order. It then steps backward until no more swaps are needed, at which point it resumes forward movement. This gives the algorithm a “gnome-like” behavior—taking steps forward and backward.

### 🔁 Logic Summary:

- Start from the second element.
- If the current element is bigger or equal to the previous, move forward.
- If it is smaller, swap with the previous and move backward.

## 📄 Code Overview

### 🔧 Sorting Function

```c
void gnome(int arr[], int n)
{
    int i = 1;

    while (i < n)
    {
        if (i == 0 || arr[i] >= arr[i - 1])
            i++;
        else
        {
            int temp = arr[i];
            arr[i] = arr[i - 1];
            arr[i - 1] = temp;
            i--;
        }
    }
}

🚀 Example Usage (main function)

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

Output

Original array: 33 12 3 45 0 55 7 
Sorted array: 0 3 7 12 33 45 55 

