#include <stdio.h>

int main() {
    int choice;
    double num1, num2, result;
    printf("=========================================\n");
    printf("      WELCOME TO C CALCULATOR\n");
    printf("=========================================\n");
  
    // Menu will be displayed only one time.
    printf("\n-----------------------------------------\n");
    printf("              MAIN MENU\n");
    printf("-----------------------------------------\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");
    printf("-----------------------------------------\n");

    // enter choice no and perform number.
    while (1) {
        printf("\n-----------------------------------------\n");
        printf("\nEnter your choice (1-5): ");
        scanf("%d", &choice);
        
        if (choice == 5) {
            printf("\nThank you for using C Calculator.\n");
            printf("Have a Great Day!\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("\nInvalid Choice! Please select between 1 and 5.\n");
            continue;
        }

        printf("\nEnter First Number : ");
        scanf("%lf", &num1);

        printf("Enter Second Number: ");
        scanf("%lf", &num2);

      // all operation perform addition/substraction/multification/division depends on choice.
        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("\n%.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 2:
                result = num1 - num2;
                printf("\n%.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 3:
                result = num1 * num2;
                printf("\n%.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 4:
                if (num2 == 0) {
                    printf("\nError! Division by zero is not allowed.\n");
                } else {
                    result = num1 / num2;
                    printf("\n%.2lf / %.2lf = %.2lf\n", num1, num2, result);
                }
                break;
        }

        printf("\nPress Enter to continue...");
    }

    return 0;
}
