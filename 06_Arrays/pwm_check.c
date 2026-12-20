#include <stdio.h> /* Standard I/O functions like printf */

#define CHANNEL_COUNT 5 /* Total number of PWM channels */
#define MIN_DUTY 0      /* Minimum valid duty cycle (%) */
#define MAX_DUTY 100    /* Maximum valid duty cycle (%) */

int main(void) {
    /* Duty-cycle values for channels 0 to 4 */
    int duty_cycles[CHANNEL_COUNT] = {20, 45, 75, 90, 50};
    int total_duty = 0; /* Running sum of valid duty cycles */

    /* Check each channel's duty cycle against allowed bounds */
    for (int i = 0; i < CHANNEL_COUNT; i++) {
        if (duty_cycles[i] < MIN_DUTY || duty_cycles[i] > MAX_DUTY) {
            printf("\nInvalid duty (%d%%) on channel %d\n", duty_cycles[i], i);
            goto invalid_duty; /* Jump to abort handler on out-of-range value */
        }
        total_duty += duty_cycles[i]; /* Add valid reading to total */
    }

    /* All channels passed validation; print average and exit normally */
    printf("All channels valid. Average duty: %d%%\n", total_duty / CHANNEL_COUNT);
    return 0;

invalid_duty:
    /* Cleanup / abort path when any channel is invalid */
    printf("PWM setup aborted due to invalid channel value.\n\n");
    return 1;
}