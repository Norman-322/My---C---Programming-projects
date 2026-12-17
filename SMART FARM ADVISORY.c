#include <stdio.h>
#include <stdlib.h>

int main()
{
    double moisture, temperature;
    char crop;
    char again;

    do
    {
        printf("=========================\n");
        printf("      FARM ADVISORY\n");
        printf("=========================\n");

        printf("Enter soil moisture (0-100): ");
        scanf("%lf", &moisture);

        printf("Enter temperature (C): ");
        scanf("%lf", &temperature);

        printf("Enter crop [M=Maize, B=Beans, T=Tomato]: ");
        scanf(" %c", &crop);

        printf("\n------REPORT------\n");

        /* Moisture Check */
        if (moisture < 30)
        {
            printf("Status: VERY DRY\n");
        }
        else if (moisture < 50)
        {
            printf("Status: DRY\n");
        }
        else if (moisture <= 80)
        {
            printf("Status: OPTIMAL\n");
        }
        else
        {
            printf("Status: WATERLOGGED\n");
        }

        /* Irrigation Advice */
        if (moisture < 50)
        {
            if (crop == 'M' || crop == 'm')
            {
                printf("Advice: Irrigate Maize - 25L per row\n");
            }
            else if (crop == 'B' || crop == 'b')
            {
                printf("Advice: Irrigate Beans - 12L per row\n");
            }
            else if (crop == 'T' || crop == 't')
            {
                printf("Advice: Irrigate Tomato - 18L per row\n");
            }
            else
            {
                printf("Advice: Unknown crop - Irrigate 15L general\n");
            }
        }
        else
        {
            printf("Advice: No irrigation needed today.\n");
        }

        /* Temperature Warning */
        if (temperature > 35)
        {
            printf("Warning: Heat stress! Increase watering.\n");
        }
        else if (temperature < 10)
        {
            printf("Warning: Cold stress! Cover seedlings.\n");
        }
        else
        {
            printf("Temperature: Normal.\n");
        }

        printf("--------------------\n");

        printf("\nCheck another farm? [Y/N]: ");
        scanf(" %c", &again);

        printf("\n");

    } while (again == 'Y' || again == 'y');

    printf("Thank you for using Cheruiyot Smart Farm Advisory!\n");

    return 0;
}