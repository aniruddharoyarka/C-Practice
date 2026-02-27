#include <stdio.h>

int main() {
    int i, j, k;
    int rows = 5; // Fixed number of rows

    for (i = 1; i <= 5; i++) {
        // Printing spaces
        for (j = 1; j <= 5 - i; j++) {
            printf("  ");
        }
        // Printing stars
        for (k = 1; k <= i; k++) {
            printf("* ");
        }
        printf("\n"); // Move to the next line
    }

    return 0;
}
