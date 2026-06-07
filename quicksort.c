#include <stdio.h>
int partition(int arr[], int lb, int ub) 
{
    int pivot = arr[lb];
    int start = lb;
    int end = ub;

    while (start < end) 
    {
        while (start <= ub && arr[start] <= pivot) 
        {
            start++;
        }
        while (arr[end] > pivot) 
        {
            end--;
        }
        if (start < end) 
        { 
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
        }
    }
    int temp = arr[lb];
    arr[lb] = arr[end];
    arr[end] = temp;
    return end;
}

void qs(int arr[], int lb, int ub) 
{ 
    if (lb < ub) 
    {
        int loc = partition(arr, lb, ub);
        qs(arr, lb, loc - 1);
        qs(arr, loc + 1, ub);
    }
}

int main() 
{
    int n;
    printf("Enter the limit of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the array: ");
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    printf("Quick sort started...\n");
    qs(arr, 0, n - 1); 

    printf("Sorted Array is: ");
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]); 
    }

    return 0;
}