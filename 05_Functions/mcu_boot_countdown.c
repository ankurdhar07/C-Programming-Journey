#include <stdio.h>

void print_banner() {
    printf("\n\n--- MCU Boot Sequence Started ---\n\n");
}

void systemBootCountdown(int seconds) {
    // Base Case: Stop recursion when countdown reaches 0
    if (seconds == 0) {
        printf("\n~ System Ready & Online!\n\n");
        return;
    }
    
    printf("Booting in %d seconds\n", seconds);
    
    // Recursive Step: Call function again with seconds - 1
    systemBootCountdown(seconds - 1);
}

int main() {
    print_banner();
    systemBootCountdown(3); // Start countdown from 3 seconds
    return 0;
}