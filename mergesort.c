#include <stdio.h>
void merge(int a[], int lb, int mid, int ub) 
{
    int i = lb;
    int j = mid + 1;
    int k = lb;
    int b[100];

    while (i <= mid && j <= ub) 
    {
        if (a[i] <= a[j]) 
        {
            b[k] = a[i];
            i++;
        } else 
        {
            b[k] = a[j];
            j++;
        }
        k++;
    }

    while (i <= mid) 
    {
        b[k] = a[i];
        i++;
        k++;
    }

    while (j <= ub) 
    { 
        b[k] = a[j];
        j++;
        k++;
    }

    for (k = lb; k <= ub; k++) 
    { 
        a[k] = b[k];
    }
}

void ms(int arr[], int lb, int ub) 
{
    if (lb < ub) 
    {
        int mid = (lb + ub) / 2;
        ms(arr, lb, mid);
        ms(arr, mid + 1, ub);
        merge(arr, lb, mid, ub);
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

    printf("Merge sort started...\n");
    ms(arr, 0, n - 1);

    printf("Sorted Array is: ");
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}