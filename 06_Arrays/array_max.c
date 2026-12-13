#include <stdio.h>

int main(void) {
    int nums[4];
    int max;

    /* Read 4 integers into the 1D array */
    for (int i = 0; i < 4; i++) {
        printf("\nEnter number %d: ", i + 1);
        if (scanf("%d", &nums[i]) != 1) {
            printf("Invalid input!\n");
            return 1;
        }
    }

    /* Assume the first element is the largest to start comparison */
    max = nums[0];

    /* Check remaining elements and update max if a bigger value is found */
    for (int i = 1; i < 4; i++) {
        if (nums[i] > max) {
            max = nums[i];
        }
    }

    printf("\n~ Array elements: ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", nums[i]);
    }

    printf("\n~ Maximum value = %d\n\n", max);
    return 0;
}