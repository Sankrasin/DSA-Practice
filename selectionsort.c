#include<stdio.h>
int main()
{
    int n,k;
    printf("Enter the limit of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the array: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Selection sort started...\n");
    for (int i=0;i<n;i++) 
    {
        int min=i;
        for (int j=i+1;j<n;j++) 
        {
            if (arr[j]<arr[min]) 
            {
                min=j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    printf("Sorted Array is: ");
    for(int i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
    return 0;
}
