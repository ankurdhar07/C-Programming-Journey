#include <stdio.h>

// Display program header
void print_banner(void)
{
    printf("\n===============================================\n");
    printf("      12-BIT ADC SENSOR & BATTERY MONITOR\n");
    printf("===============================================\n\n");
}

// Convert raw ADC reading to actual voltage
float adc_to_voltage(int raw_adc, float vref, int resolution)
{
    return ((float)raw_adc / resolution) * vref;
}

// Convert measured voltage into battery percentage (0 - 100%)
int calculate_battery_percentage(float voltage, float max_v)
{
    return (voltage / max_v) * 100;
}

// Print battery health status based on percentage
void display_battery_status(int percentage)
{
    if (percentage < 20)
    {
        printf("\n[STATUS] LOW - Critical Battery - Charge Immediately!\n\n");
    }
    else if (percentage >= 20 && percentage < 80)
    {
        printf("\n[STATUS] OK - Normal Operating Level\n\n");
    }
    else
    {
        printf("\n[STATUS] FULL - Battery Optimal\n\n");
    }
}

int main(void)
{
    int raw_adc;
    float voltage;
    int percentage;

    print_banner();

    printf("Enter Raw ADC Reading (0 - 4095): ");
    scanf("%d", &raw_adc);

    // Guardrail: Validate 12-bit ADC range
    if (raw_adc < 0 || raw_adc > 4095)
    {
        printf("\n[ERROR] Invalid ADC reading! Must be between 0 and 4095.\n\n");
        return 1;
    }

    // Calculate voltage and battery percentage
    voltage = adc_to_voltage(raw_adc, 3.3, 4095);
    percentage = calculate_battery_percentage(voltage, 3.3);

    // Output final readings
    printf("\n[SENSOR] Measured Voltage : %.2f V", voltage);
    printf("\n[SYSTEM] Battery Level    : %d%%", percentage);
    display_battery_status(percentage);

    return 0;
}