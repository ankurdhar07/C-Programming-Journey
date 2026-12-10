#include <stdio.h> /* Standard I/O header for printf and scanf */

/* Function prototypes: tell the compiler about functions before main() uses them */
int square(int n);
int cube(int n);
int is_even(int n);
int max_of_two(int a, int b);

int main(void) {
    int num1, num2;

    /* Read first integer and verify scanf successfully parsed 1 item */
    printf("\n~ Enter first integer: ");
    if (scanf("%d", &num1) != 1) {
        printf("\nInvalid input!\n");
        return 1; /* Non-zero exit code indicates an input error */
    }

    /* Read second integer and validate input */
    printf("~ Enter second integer: ");
    if (scanf("%d", &num2) != 1) {
        printf("\nInvalid input!\n");
        return 1;
    }

    /* Call helper functions and print formatted results */
    printf("\n-------- Results --------\n");
    printf("Square of %d is: %d\n", num1, square(num1));
    printf("Cube of %d is: %d\n", num1, cube(num1));
    printf("%d is %s\n", num1, is_even(num1) ? "Even" : "Odd"); /* Ternary picks string for %s */
    printf("Larger number between %d and %d = %d\n\n", num1, num2, max_of_two(num1, num2));

    return 0; /* Program finished cleanly */
}

/* --- Function Definitions --- */

/* Returns n squared */
int square(int n) {
    return n * n;
}

/* Returns n cubed */
int cube(int n) {
    return n * n * n;
}

/* Returns 1 if n is divisible by 2, otherwise 0 */
int is_even(int n) {
    return (n % 2 == 0) ? 1 : 0;
}

/* Returns the greater of two integers */
int max_of_two(int a, int b) {
    return (a > b) ? a : b;
}