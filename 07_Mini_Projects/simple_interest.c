#include <stdio.h>

void print_banner();
double calc_simple_interest(double principal, double rate, double time);

int main()
{
    double principal, rate, time, si;
    print_banner();

    printf("\nEnter principal amount: ");
    if (scanf("%lf", &principal) != 1 || principal < 0) {
        printf("\nInvalid principal amount.\n\n");
        return 1;
    }

    printf("\nEnter Annual Rate of Interest (%%): ");
    if (scanf("%lf", &rate) != 1 || rate < 0) {
        printf("\nInvalid interest rate.\n\n");
        return 1;
    }

    printf("\nEnter Time (in years): ");
    if (scanf("%lf", &time) != 1 || time < 0) {
        printf("\nInvalid time period.\n\n");
        return 1;
    }

    si = calc_simple_interest(principal, rate, time);
    printf("\nSimple Interest = %.2lf\n", si);
    printf("Total Amount    = %.2lf\n", principal + si);

    return 0;
}

void print_banner() {
    printf("========================================\n");
    printf("      SIMPLE INTEREST CALCULATOR        \n");
    printf("========================================\n\n");
}

double calc_simple_interest(double principal, double rate, double time) {
    return (principal * rate * time) / 100.0;
}