#include <stdio.h>

// Function to print the application banner
void print_banner() {
    printf("========================================\n");
    printf("     RECURSIVE FACTORIAL CALCULATOR     \n");
    printf("========================================\n\n");
}

// Recursive function to calculate factorial
long long calculateFactorial(int n) {
    // Base Case: Stops recursion when n is 0 or 1
    if (n <= 1) {
        return n; // 0! = 0, 1! = 1 (or return 1)
    }
    
    // Recursive Step: n * factorial of (n - 1)
    return n * calculateFactorial(n - 1);
}

int main() {
    int n;
    
    print_banner();

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Error: Factorial is not defined for negative numbers.\n");
    } else {
        long long result = calculateFactorial(n);
        // Fixed %d to %lld for long long result
        printf("\n~ Factorial of %d = %lld\n\n", n, result);
    }

    return 0;
}