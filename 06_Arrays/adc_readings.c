#include <stdio.h>

#define SAMPLES 4
#define HIGH_LIMIT 80

int main(void) {
    int readings[SAMPLES]; /* 1D array to hold 4 sensor readings */
    int high_count = 0;

    /* Read 4 values into indices 0 through SAMPLES - 1 */
    for (int i = 0; i < SAMPLES; i++) {
        printf("\n\nEnter reading %d (0-100): ", i + 1);
        if (scanf("%d", &readings[i]) != 1 || readings[i] < 0 || readings[i] > 100) {
            printf("Invalid input! Enter a number from 0 to 100.\n");
            return 1;
        }
    }

    printf("\n<> Captured readings: ");
    for (int i = 0; i < SAMPLES; i++) {
        printf("%d ", readings[i]);
        if (readings[i] > HIGH_LIMIT) {
            high_count++; /* Count readings above high threshold */
        }
    }

    printf("\n<> Readings above %d: %d\n\n", HIGH_LIMIT, high_count);
    return 0;
}