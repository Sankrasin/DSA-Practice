#include <stdio.h>
void bubbleSort(int arr[], int n) 
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++) 
    {
        for (j = 0; j < n - i - 1; j++) 
        {
            if (arr[j] > arr[j + 1]) 
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void findDuplicates(int arr[], int n) 
{
    int i;
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) 
    {
        if (arr[i] == arr[i + 1]) 
        {
            printf("%d ", arr[i]);
            while (i < n && arr[i] == arr[i + 1]) 
            {
                i++;
            }
        }
    }
    printf("\n");
}
int main() 
{
    int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array");
    for (int i = 0; i < n; i++)
    {
        scanf("%d ",&arr[i]);
    }
    bubbleSort(arr, n);
    findDuplicates(arr, n);
    return 0;
}