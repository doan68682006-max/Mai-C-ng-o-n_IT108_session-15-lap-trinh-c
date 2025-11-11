#include <stdio.h>

int reverseNumber(int n) {
    int reversed = 0;
    int sign = 1;

    if (n < 0) {
        sign = -1;
        n = -n;
    }

    while (n != 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;                           
    }

    return reversed * sign; 
}

int main() {
    int number;
    
    printf("Enter an integer: ");
    scanf("%d", &number);

    int result = reverseNumber(number);

    printf("The reversed number is: %d\n", result);

    return 0;
}

