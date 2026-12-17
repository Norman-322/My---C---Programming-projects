#include <stdio.h>

int main(void)
{
    double speed;
    char carName;
    char again;

    do
    {
        printf("----- CAR IDENTIFICATION -----\n");
        printf("===============================\n");
        printf("---- By : EMMANUEL KIPNGETICH ----\n\n");

        printf("Enter car speed (0-280): ");
        scanf("%lf", &speed);

        printf\n("Enter Car name [P=Porsche, L=Lamborghini, B=BMW, M=Mercedes Benz]: ");
        scanf(" %c", &carName);

        printf("\n----- CAR IDENTITY REPORT -----\n");

        if (carName == 'P' || carName == 'p')
        {
            printf("The car is Porsche\n");
        }
        else if (carName == 'L' || carName == 'l')
        {
            printf("The car is Lamborghini\n");
        }
        else if (carName == 'B' || carName == 'b')
        {
            printf("The car is BMW\n");
        }
        else if (carName == 'M' || carName == 'm')
        {
            printf("The car is Mercedes Benz\n");
        }
        else
        {
            printf("Unknown car\n");
        }

        printf("Speed: %.2lf km/h\n", speed);

        printf("-------------------\n");
        printf("Check another car? [Y/N]: ");
        scanf(" %c", &again);

        printf("\n");

    } while (again == 'Y' || again == 'y');

    printf("Thank you for using Kipngetich Car Identification!\n");

    return 0;
}