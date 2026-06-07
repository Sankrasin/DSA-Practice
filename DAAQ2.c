#include <stdio.h>

int countPairsWithDifference(int arr[], int size, int diff) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] - arr[j] == diff || arr[j] - arr[i] == diff) {
                count++;
            }
        }
    }
    return count;
}

int main() 
{
 int testCases; 
 printf("Enter the number of testcases: ");
 scanf("%d", &testCases);   
 while (testCases--)
 {
    int size, diff;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    
    int arr[size];
    printf("Enter %d elements: ", size);
    for (int i = 0; i < size; i++) 
    {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the difference value: ");
    scanf("%d", &diff);
    
    int result = countPairsWithDifference(arr, size, diff);
    printf("Number of pairs with difference %d: %d\n", diff, result);
 }  
 return 0;
 
}
