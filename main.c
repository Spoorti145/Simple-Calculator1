
#include <stdio.h>

int main()
{
    int choice;
    float a, b, result;

    printf("===== SIMPLE CALCULATOR =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    switch(choice)
    {
        case 1:
            result = a + b;
            printf("Addition = %.2f\n", result);
            break;

        case 2:
            result = a - b;
            printf("Subtraction = %.2f\n", result);
            break;

        case 3:
            result = a * b;
            printf("Multiplication = %.2f\n", result);
            break;

        case 4:
            if(b == 0)
            {
                printf("Error! Division by zero is not allowed.\n");
            }
            else
            {
                result = a / b;
                printf("Division = %.2f\n", result);
            }
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
