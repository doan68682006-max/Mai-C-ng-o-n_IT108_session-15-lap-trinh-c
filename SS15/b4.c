#include <stdio.h>

int sumArray(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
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
    
    int total = sumArray(arr, n);
    
    printf("\nThe sum of all elements in the array is: %d\n", total);
    
    return 0;
}

