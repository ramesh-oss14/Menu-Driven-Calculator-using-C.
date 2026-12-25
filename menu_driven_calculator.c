/*
 * Topic 1: Menu-Driven Calculator using C
 * Key concepts: switch, operators, loops
 */
#include <stdio.h>

int main(void)
{
    int choice;
    double a, b, result;

    do {
        printf("\n===== MENU-DRIVEN CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus (integers only)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');   /* clear the bad input */
            continue;
        }

        if (choice == 6) {
            printf("Calculator closed. Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("Invalid choice. Please select 1 to 6.\n");
            continue;
        }

        printf("Enter first number : ");
        scanf("%lf", &a);
        printf("Enter second number: ");
        scanf("%lf", &b);

        switch (choice) {
            case 1:
                result = a + b;
                printf("Result: %.2lf + %.2lf = %.2lf\n", a, b, result);
                break;

            case 2:
                result = a - b;
                printf("Result: %.2lf - %.2lf = %.2lf\n", a, b, result);
                break;

            case 3:
                result = a * b;
                printf("Result: %.2lf * %.2lf = %.2lf\n", a, b, result);
                break;

            case 4:
                if (b == 0) {
                    printf("Error: division by zero is not allowed.\n");
                } else {
                    result = a / b;
                    printf("Result: %.2lf / %.2lf = %.2lf\n", a, b, result);
                }
                break;

            case 5:
                if ((int)b == 0) {
                    printf("Error: modulus by zero is not allowed.\n");
                } else {
                    printf("Result: %d %% %d = %d\n", (int)a, (int)b, (int)a % (int)b);
                }
                break;
        }
    } while (1);

    return 0;
}
