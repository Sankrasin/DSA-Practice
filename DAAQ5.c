#include <stdio.h>

#define SIZE 26  

void findMaxOccurrence(char arr[], int n) 
{
    int count[SIZE] = {0};  
    int i, maxFreq = 0;
    char maxChar = '\0';

    for (i = 0; i < n; i++) 
    {
        if (arr[i] >= 'a' && arr[i] <= 'z') 
        {
            count[arr[i] - 'a']++;  
        }
    }

    for (i = 0; i < SIZE; i++) 
    {
        if (count[i] > maxFreq) 
        {
            maxFreq = count[i];
            maxChar = i + 'a';  
        }
    }

    if (maxChar != '\0') 
    {
        printf("Most frequent alphabet: %c (occurs %d times)\n", maxChar, maxFreq);
    }
    else 
    {
        printf("No valid alphabets found in the array.\n");
    }
}

int main() 
{
    int n, i;
    printf("Enter the number of alphabets: ");
    scanf("%d", &n);

    char arr[n];  
    printf("Enter the alphabets (lowercase only):\n");
    for (i = 0; i < n; i++) 
    {
        scanf(" %c", &arr[i]);  
    }

    findMaxOccurrence(arr, n);

    return 0;
}