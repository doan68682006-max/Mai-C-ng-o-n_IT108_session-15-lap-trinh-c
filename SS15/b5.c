#include <stdio.h>

int findMostFrequent(int arr[], int size, int *count) {
    int maxCount = 0;
    int mostFrequent = arr[0];
    
    for (int i = 0; i < size; i++) {
        int currentCount = 1;
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                currentCount++;
            }
        }
        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFrequent = arr[i];
        }
    }
    
    *count = maxCount;  
    return mostFrequent; 
}

int main() {
    int n;
    int arr[100];
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    
    int count;
    int mostFrequent = findMostFrequent(arr, n, &count);
    
    printf("\nThe most frequent element is: %d", mostFrequent);
    printf("\nIt appears %d times in the array.\n", count);
    
    return 0;
}

