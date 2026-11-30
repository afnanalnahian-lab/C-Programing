// Menu-Driven Simple Calculator.

#include <stdio.h>

int main() {
    int choice;
    float n1,n2,result;

    do {
        // Display the menu
        printf("*****Calculator Menu*****\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        // Exit immediately if user chose 5
        if (choice == 5) {
            printf("Exiting the program\n");
            break;
        }

        // Get numbers for the operation
        if (choice>=1&&choice<=4) 
        {
            printf("Enter two numbers:\n");
            scanf("%.2f %.2f",&n1,&n2);
        }

        // Perform the selected operation
        switch (choice) {
            case 1:
                result = n1+n2;
                printf("Result: %.2f+%.2f=%.2f\n",n1,n2,result);
                break;
            case 2:
                result = n1 - n2;
                printf("Result: %.2f - %.2f = %.2f\n", n1, n2, result);
                break;
            case 3:
                result = n1 * n2;
                printf("Result: %.2f * %.2f = %.2f\n", n1, n2, result);
                break;
            case 4:
                if (num2 != 0) {
                    result = n1 / n2;
                    printf("Result: %.2f / %.2f = %.2f\n", n1, n2, result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
            default:
                printf("Invalid choice! Please enter a number between 1 and 5.\n");
        }

    } while (choice != 5);

    return 0;
}
