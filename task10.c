#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr1 = &grid[0][0];

    printf("Accessing elements with single pointer:\n");
    printf("Element at grid[1][2] (ptr1 + 1*4 + 2): %d\n", *(ptr1 + 1 * 4 + 2)); // 7
    printf("Element at grid[2][1] (ptr1 + 2*4 + 1): %d\n", *(ptr1 + 2 * 4 + 1)); // 10

    int *ptr2 = &grid[1][0];

    printf("\nAccessing elements with second pointer:\n");
    printf("Element at grid[1][3] (ptr2 + 3): %d\n", *(ptr2 + 3)); // 8
    printf("Element at grid[0][2] (ptr2 - 2): %d\n", *(ptr2 - 2)); // 3

    printf("\nNumbers divisible by 3:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            if (grid[i][j] % 3 == 0) {
                printf("%d ", grid[i][j]);
            }
        }
    }
    printf("\n");

    printf("\nLast element of the grid: %d\n", *(*(grid + 2) + 3));

    return 0;
}
