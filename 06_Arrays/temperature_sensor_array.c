
#include <stdio.h>  // Standard input-output library

int main() {

    // Store 5 temperature sensor readings in an integer array
    int temperature[5] = {28, 30, 32, 29, 31};

    // Initialize maximum and minimum with the first array element
    int max = temperature[0];
    int min = temperature[0];

    // Initialize sum to calculate total temperature
    int sum = 0;

    // Display project title
    printf("\n\n===== Temperature Sensor Analyzer =====\n");
    printf("Sensor Readings:\n");

    // Loop through all 5 temperature readings
    for (int i = 0; i < 5; i++) {

        // Display the current temperature reading
        printf("%d C  ", temperature[i]);

        // Add the current reading to the total sum
        sum += temperature[i];

        // Update maximum temperature if current reading is higher
        if (temperature[i] > max) {
            max = temperature[i];
        }

        // Update minimum temperature if current reading is lower
        if (temperature[i] < min) {
            min = temperature[i];
        }
    }

    // Calculate average temperature using floating-point division
    float average = sum / 5.0;

    // Display maximum, minimum and average temperatures
    printf("\n\nMaximum Temperature: %d C", max);
    printf("\nMinimum Temperature: %d C", min);
    printf("\nAverage Temperature: %.2f C\n", average);

    // Return 0 to indicate successful program execution
    return 0;
}
