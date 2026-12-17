#include <stdio.h>

int main()
{
    int marks;
    char again;

   do
   {
    printf("Enter students marks:");
    scanf("%d", &marks);

    if(marks < 0 || marks > 100)
  {
   printf("Invalid marks!");
  }
     else if(marks >=90){
     printf("Grade A\n");
  }
     else if(marks >=80) {
     printf("Grade A-\n");
  }
     else if(marks >=70) {
     printf("Grade B+\n");
  }
     else if(marks >=60) {
     printf("Grade B\n");
  }
     else if(marks >=50) {
     printf("Grade B-\n");
  }
    else if(marks >=40) {
     printf("Grade C+\n");
  }
    else {
        printf("Fail");
  }
   printf("\nEnter another student? (Y/N): ");
   scanf(" %c", &again);

} while (again == 'Y' || again == 'y' );

    printf("your program ended.\n");
    printf("Thank you for using Kipngetich Grading system! 🧑‍💻🧑‍💻");

    return 0;
}
