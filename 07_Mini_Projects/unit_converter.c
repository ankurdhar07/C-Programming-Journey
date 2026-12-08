
#include <stdio.h>

// Function declarations
void print_banner();
void print_menu();
double km_to_miles(double km);
double inches_to_feet(double inches);
double cm_to_inches(double cm);
double pounds_to_kgs(double pounds);
double inches_to_meters(double inches);

int main()
{
    int choice;
    double input, result;

    print_banner();

    while (1)
    {
        print_menu();

        printf("~ Enter Your Choice (1-5, or 0 to Quit): ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);

            continue;
        }

        if (choice == 0)
        {
            printf("\nExiting Unit Converter. Good luck!\n");
            break;
        }

        switch (choice)
        {
        case 1:
            printf("\nEnter value in Kilometers: ");
            if (scanf("%lf", &input) != 1)
                goto invalid_input;
            result = km_to_miles(input);
            printf("\n\nResult = %.2lf Miles\n\n", result);
            break;

        case 2:
            printf("\nEnter value in Inches: ");
            if (scanf("%lf", &input) != 1)
                goto invalid_input;
            result = inches_to_feet(input);
            printf("\n\nResult = %.2lf Feet\n\n", result);
            break;

        case 3:
            printf("\nEnter value in Centimeters: ");
            if (scanf("%lf", &input) != 1)
                goto invalid_input;
            result = cm_to_inches(input);
            printf("\n\nResult = %.2lf Inches\n\n", result);
            break;

        case 4:
            printf("\nEnter value in Pounds: ");
            if (scanf("%lf", &input) != 1)
                goto invalid_input;
            result = pounds_to_kgs(input);
            printf("\n\nResult = %.2lf Kgs\n\n", result);
            break;

        case 5:
            printf("\nEnter value in Inches: ");
            if (scanf("%lf", &input) != 1)
                goto invalid_input;
            result = inches_to_meters(input);
            printf("\n\nResult = %.2lf Meters\n\n", result);
            break;

        default:
            printf("\nInvalid Choice! Select 0 to 5.\n\n");
            break;
        }

        continue;

        invalid_input:
        {
            printf("\nInvalid input! Please enter a valid number.\n\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
        }
    }

    return 0;
}

// Function definitions

void print_banner()
{
    printf("========================================\n");
    printf("      EXERCISE 2: UNIT CONVERTER        \n");
    printf("========================================\n\n");
}

void print_menu()
{
    printf("----------------------------------------\n");
    printf("Select conversion type:\n\n");
    printf("1. Kilometers to Miles\n");
    printf("2. Inches to Feet\n");
    printf("3. Centimeters to Inches\n");
    printf("4. Pounds to Kgs\n");
    printf("5. Inches to Meters\n");
    printf("0. Quit\n");
    printf("----------------------------------------\n");
}

double km_to_miles(double km)
{
    return km * 0.621371;
}

double inches_to_feet(double inches)
{
    return inches / 12.0;
}

double cm_to_inches(double cm)
{
    return cm / 2.54;
}

double pounds_to_kgs(double pounds)
{
    return pounds * 0.453592;
}

double inches_to_meters(double inches)
{
    return inches * 0.0254;
}
