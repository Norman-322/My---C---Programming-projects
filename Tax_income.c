# include <stdio.h>

int main()
{
    float basic, house, transport, gross, net;
     
    printf("Enter the basic salary:");
    scanf("%f", &basic);

    if(basic >= 20000) {
        house  = 0.2 * basic;
        transport = 0.15 * basic;
    }
    else {
        house = 0.12 * basic;
        transport = 0.1 * basic;
    }
    gross = basic + house + transport;
    net = gross;

    printf("Gross salary: %.2f\n", gross);
    printf("House allowance: %.2f\n", house);
    printf("Transport allowance: %.2f\n", transport);
    printf("Net salary: %.2f\n", net);

  return 0;
}