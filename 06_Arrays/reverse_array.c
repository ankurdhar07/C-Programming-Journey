#include <stdio.h> // Standard I/O library for printf

#define SIZE 5 // Fixed size of the array

int main(void) {
    int arr[SIZE] = {10, 20, 30, 40, 50}; // Initialize array with 5 integers
    int temp; // Temporary variable used while swapping elements

    for (int i = 0; i < SIZE / 2; i++) { // Loop from start to midpoint of the array
        temp = arr[i]; // Store front element in temp
        arr[i] = arr[SIZE - 1 - i]; // Move matching back element to the front
        arr[SIZE - 1 - i] = temp; // Put stored front element into the back slot
    }

    printf("\n~ Reversed array: "); // Print label before elements
    for (int i = 0; i < SIZE; i++) { // Loop through all array elements
        printf("%d ", arr[i]); // Print current element followed by a space
    }
    printf("\n\n"); // Move output to a new line

    return 0; // Return 0 to indicate successful execution
}