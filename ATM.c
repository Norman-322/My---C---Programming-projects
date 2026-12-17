#include <stdio.h>

int main()
{
    int pin, choice;
    int attempt = 0;
    float balance = 5000;
    float amount;


        printf("==============================\n");
        printf("    KIPNGETICH ATM SYSTEM   \n");
        printf("==============================\n");
        printf("  Welcome to KIPNGETICH Bank!\n");

do
{
  
        printf("Enter Your pin:");
        scanf("%d", &pin);

    if(pin ==3611) {
        printf("Access granted\n");
        break;
    }
    else {
        attempt++;
        
        printf("Incorrect pin!\n");
        printf("You have %d attempts left\n", 3 - attempt);
    }

} while (attempt < 3 );

    if(pin !=3611 ) {
        printf("Access denied!. Too many attempts.\n");
        return 0;
    }
     
    do
    {
     
        printf("======ATM MENU======\n");

        printf("1. Check your balancce\n");
        printf("2. Deposit money\n");
        printf("3. Withdraw money\n");
        printf("4. Exit\n");

          /*CHOICE INPUT*/
          printf("Enter your choice:");
          scanf("%d", &choice);

    switch(choice) {
        case 1:
        printf("Your balance is %.2f\n", balance);
        break;

        case 2:
        printf("You selected to deposit money\n");
        printf("Enter the amount to deposit:");
        scanf("%f", &amount);
        balance = balance  + amount;
        printf("Your new balance is %.2f\n", balance);
        break;

        case 3:
        printf("You selected to withdraw Your money\n");
        printf("Enter the amount to withdraw:");
        scanf("%f", &amount);

        if(amount <= 0) {
            printf("Invalid amount withdrawal. please enter a valid amount!\n");
        }
        else if(amount > balance) {
            printf("Insufficient funds in your account!\n");
        }
        else {
            balance = balance - amount;
            printf("Your new balance is %.2f\n", balance);
        }
        break;

       case 4:
        printf("Thankyou for using Kipngetich ATM System\n");
        break;

      default:
      printf("Invalid choice!.Please seect a valid choice\n");
        } 

    } while(choice !=4);

    return 0;
    }
    
