#include <stdio.h>


int countOccurrences(int arr[], int n, int key) 
{
    int count = 0;
    for (int i = 0; i < n; i++) 
    {
        if (arr[i] == key) 
        {
            count++;
        }
    }
    return count;
}


int isPresent(int arr[], int n, int key) 
{
    for (int i = 0; i < n; i++) 
    {
        if (arr[i] == key) 
        {
            return 1; 
        }
    }
    return 0; 
}

int main() 
{
    int testCases = 3; 
    
    while (testCases--) 
    {
        int n;
        printf("Enter Number of elements");
        scanf("%d", &n); 
        
        int arr[n];
        printf("Enter the elements\n");
        for (int i = 0; i < n; i++) 
        {
            scanf("%d", &arr[i]);
        
        int key;
        printf("Enter the key");
        scanf("%d", &key); 

        if (isPresent(arr, n, key)) 
        {
            printf("YES THE KEY EXISTS\n");
            printf("Occurence: %d\n", countOccurrences(arr, n, key));
        } else 
        {
            printf("NO THE KEY DOES NOT EXIST\n");
        }
    }
    
    return 0;
}