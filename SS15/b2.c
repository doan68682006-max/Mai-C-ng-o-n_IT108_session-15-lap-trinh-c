#include <stdio.h>

int sumOfDigits(int n) {
    int sum = 0;
    
    if (n < 0) {
        n = -n;
    }
    
    while (n != 0) {
        sum += n % 10; 
        n /= 10;      
    }
    
    return sum;
}

int main() {
    int number;
    
    printf("Enter an integer: ");
    scanf("%d", &number);
    
    int result = sumOfDigits(number);
    
    printf("The sum of the digits is: %d\n", result);
    
    return 0;
}

