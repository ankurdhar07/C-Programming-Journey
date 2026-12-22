#include <stdio.h> /* Standard I/O for printf and scanf */

#define LED_COUNT 5     /* Number of LED channels */
#define MAX_PWM_VAL 255 /* 8-bit PWM max brightness (0-255) */

int main(void) {
    int brightness[LED_COUNT]; /* Stores user-entered brightness values */

    /* Read brightness value (0-255) for each LED from user */
    printf("\n\nEnter brightness (0-%d) for %d LEDs:\n", MAX_PWM_VAL, LED_COUNT);
    for (int i = 0; i < LED_COUNT; i++) {
        printf("LED %d: ", i);
        scanf("%d", &brightness[i]);
    }

    /* Assume LED 0 is brightest initially, then compare with the rest */
    int max_val = brightness[0];
    int max_channel = 0;

    for (int i = 1; i < LED_COUNT; i++) {
        if (brightness[i] > max_val) {
            max_val = brightness[i];
            max_channel = i;
        }
    }

    int duty_percent = (max_val * 100) / MAX_PWM_VAL;

    printf("\nBrightest LED: Channel %d\n", max_channel);
    printf("Peak PWM Value: %d / %d (~%d%%)\n", max_val, MAX_PWM_VAL, duty_percent);

    return 0;
}