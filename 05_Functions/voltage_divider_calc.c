#include <stdio.h>

// Display program banner
void print_banner()
{
    printf("\n===============================================\n");
    printf("        VOLTAGE DIVIDER & SAFETY CHECK       \n");
    printf("===============================================\n\n");
}

// Calculate output voltage using voltage divider formula
float calculate_vout(float vin, float r1, float r2)
{
    return vin * (r2 / (r1 + r2));
}

// Check if output voltage is within safe 3.3V MCU GPIO limit
void check_mcu_safety(float vout)
{
    if (vout <= 3.3)
    {
        printf("\n[STATUS] SAFE - Ready for 3.3V MCU Pin\n\n");
    }
    else
    {
        printf("\n[STATUS] DANGER - Overvoltage! Will damage MCU\n\n");
    }
}

int main()
{
    float vin, r1, r2, vout;

    print_banner();

    printf("Enter Input Voltage (Vin):   ");
    scanf("%f", &vin);

    printf("\nEnter Resistor R1 (Ohms):   ");
    scanf("%f", &r1);

    printf("\nEnter Resistor R2 (Ohms):   ");
    scanf("%f", &r2);

    // Prevent division by zero
    if (r1 + r2 <= 0)
    {
        printf("\n[ERROR] Total resistance (R1 + R2) must be greater than 0.\n\n");
        return 1;
    }

    vout = calculate_vout(vin, r1, r2);

    printf("\n\n[RESULT] Output Voltage (Vout): %.2f V", vout);
    check_mcu_safety(vout);

    return 0;
}