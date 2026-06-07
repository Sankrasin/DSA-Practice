#include <stdio.h>

void swap(int *a, int *b) 
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) 
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) 
    {
        if (arr[j] < pivot) 
        {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) 
{
    if (low < high) 
    {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int hasPairWithSum(int arr[], int n, int key) 
{
    int left = 0, right = n - 1;

    quickSort(arr, 0, n - 1);

    while (left < right) 
    {
        int sum = arr[left] + arr[right];
        if (sum == key)
            return 1;
        else if (sum < key)
            left++;
        else
            right--;
    }

    return 0;
}

int main() 
{
    int n;
    printf("Enter Number of elements");
    scanf("%d", &n); 
    
    int arr[n];
    printf("Enter the elements\n");
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    int key;
    printf("Enter the key");
    scanf("%d", &key); 

    if (hasPairWithSum(arr, n, key))
        printf("Pair with the given sum %d exists.\n", key);
    else
        printf("No pair with the given sum %d exists.\n", key);

    return 0;
}