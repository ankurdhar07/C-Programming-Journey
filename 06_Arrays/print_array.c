#include <stdio.h>

int main(void) {
    int nums[3]; /* 1D array with 3 elements: nums[0], nums[1], nums[2] */
    int sum = 0;

    /* Take 3 inputs into the array */
    for (int i = 0; i < 3; i++) {
        printf("\nEnter number %d: ", i + 1);
        if (scanf("%d", &nums[i]) != 1) {
            printf("\nInvalid input!\n");
            return 1;
        }
    }

    /* Print array elements and add them up */
    printf("\n~ Array elements: ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", nums[i]);
        sum += nums[i];
    }

    printf("\n~ Sum = %d\n\n", sum);
    return 0;
}