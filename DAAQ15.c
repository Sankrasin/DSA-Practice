#include <stdio.h>

void sortByFinishTime(int start[], int finish[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (finish[i] > finish[j]) {
                int tempStart = start[i];
                int tempFinish = finish[i];
                start[i] = start[j];
                finish[i] = finish[j];
                start[j] = tempStart;
                finish[j] = tempFinish;
            }
        }
    }
}

void sa(int start[], int finish[], int n) {
    sortByFinishTime(start, finish, n);

    printf("Selected activities:\n");
    int lastFinish = finish[0];
    printf("(%d, %d)\n", start[0], finish[0]);

    for (int i = 1; i < n; i++) 
    {
        if (start[i] >= lastFinish)
        {w
            printf("(%d, %d)\n", start[i], finish[i]);
            lastFinish = finish[i];
        }
    }
}

int main() 
{
    int start[] = {1, 2, 3, 0, 5, 8, 5};
    int finish[] = {3, 4, 5, 6, 7, 9, 9};
    int n = sizeof(start) / sizeof(start[0]);

    sa(start, finish, n);

    return 0;
}