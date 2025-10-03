#include <stdio.h>

int countBitsToChange(int x, int y) {
    int xor = x ^ y;
    int count = 0;

    while (xor) {
        count += xor & 1;
        xor >>= 1;
    }

    return count;
}

int main() {
    int X, Y;

    printf("Enter integer X: ");
    scanf("%d", &X);

    printf("Enter integer Y: ");
    scanf("%d", &Y);

    int bitsToChange = countBitsToChange(X, Y);
    printf("Number of bits to change: %d\n", bitsToChange);

    return 0;
}
