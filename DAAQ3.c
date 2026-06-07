#include <stdio.h>

void insertionSort(int arr[], int n, int *comparisons, int *shifts) 
{
    *comparisons = 0;
    *shifts = 0;
   
    for (int i = 1; i < n; i++) 
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) 
        {
            (*comparisons)++;
            arr[j + 1] = arr[j];
            j--;
            (*shifts)++;
        }
        if (j >= 0) 
        {
            (*comparisons)++; 
        }    
        arr[j + 1] = key;
        (*shifts)++; 
    }
}

int main() 
{
    int T;
    printf("Enter the number of testcases");
    scanf("%d", &T);    
    while (T--) 
    {
        int n;
        printf("Enter the number of elements in array");
        scanf("%d", &n);
        int arr[n];
        printf("Enter the elements in array");        
        for (int i = 0; i < n; i++) 
        {
            scanf("%d", &arr[i]);
        }        
        int comparisons = 0, shifts = 0;
        insertionSort(arr, n, &comparisons, &shifts);
        printf("Sorted array");
        for (int j = 0; j < n; j++) 
        {
            printf("%d ",arr[j]);
        }
        printf("\nComparisons: %d\nShifts: %d\n", comparisons, shifts);
    }
    
    return 0;
}
