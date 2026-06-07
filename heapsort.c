/*
#include <stdio.h>
void maxheapify(int arr[], int n, int i) {
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2; 
    if (l < n && arr[l] > arr[largest]) 
    {
        largest = l;
    }
    if (r < n && arr[r] > arr[largest]) 
    {
        largest = r;
    }
    if (largest != i)
    {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        maxheapify(arr, n, largest);
    }
}

void hs(int arr[], int n) 
{
    for (int i = n / 2 - 1; i >= 0; i--) 
    {
        maxheapify(arr, n, i);
    }
    for (int i = n - 1; i > 0; i--) 
    {
        
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        maxheapify(arr, i, 0);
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

    printf("Heap sort started...\n");
    hs(arr, n);

    printf("Sorted Array is: ");
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]); 
    }

    return 0;
}
*/

#include <stdio.h> 
void maxheapify(int arr[], int n, int i) 
{
    int largest = i;
    int l = 2 * i; 
    int r = 2 * i + 1; 


    if (l <= n && arr[l] > arr[largest]) 
    {
        largest = l;
    }


    if (r <= n && arr[r] > arr[largest]) 
    {
        largest = r;
    }

    if (largest != i)
    {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        maxheapify(arr, n, largest);
    }
}

void hs(int arr[], int n) 
{
    for (int i = n / 2; i >= 1; i--) 
    {
        maxheapify(arr, n, i);
    }

    for (int i = n; i >= 2; i--) 
    {
        int temp = arr[1];
        arr[1] = arr[i];
        arr[i] = temp;
        maxheapify(arr, i - 1, 1);
    }
}

int main() 
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n + 1];
    printf("Enter the array elements: ");
    for (int i = 1; i <= n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    printf("Heap sort started...\n");
    hs(arr, n);

    printf("Sorted Array: ");
    for (int i = 1; i <= n; i++) 
    {
        printf("%d ", arr[i]); 
    }
    printf("\n");

    return 0;
}
