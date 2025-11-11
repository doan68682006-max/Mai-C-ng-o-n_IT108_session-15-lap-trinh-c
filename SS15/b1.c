#include <stdio.h>

int calculateDifference(int a, int b) {
    return a - b;
}

int calculateProduct(int a, int b) {
    return a * b;
}

int main() {
    int x, y;

    printf("Nhap so thu nhat: ");
    scanf("%d", &x);

    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    int difference = calculateDifference(x, y);
    int product = calculateProduct(x, y);

    printf("\nHieu cua hai so la: %d", difference);
    printf("\nTich cua hai so la : %d", product);

    return 0;
}

