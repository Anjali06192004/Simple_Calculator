#include <stdio.h>
#include <math.h>

// Function declarations
double division(double, double);
int modulus(int, int);
void print_menu();

int main() {
    int choice;
    double first, second, result;

    while (1) {
        print_menu();
        scanf("%d", &choice);

        if (choice == 7) { // Exit
            break;
        }

        if (choice < 1 || choice > 7) {
            fprintf(stderr, "Invalid Menu Choice.\n");
            continue;
        }

        printf("\nPlease enter the first number: ");
        scanf("%lf", &first);

        printf("Now, enter the second number: ");
        scanf("%lf", &second);

        switch (choice) {
            case 1: // Add
                result = first + second;
                break;

            case 2: // Subtract
                result = first - second;
                break;

            case 3: // Multiply
                result = first * second;
                break;

            case 4: // Divide
                result = division(first, second);
                break;

            case 5: // Modulus (integer only)
                result = modulus((int)first, (int)second);
                break;

            case 6: // Power
                result = pow(first, second);
                break;
        }

        if (!isnan(result)) {
            if (choice == 5) {
                printf("\nResult of operation is: %d\n", (int)result);
            } else {
                printf("\nResult of operation is: %.2f\n", result);
            }
        }
    }
    return 0;
}

// Division function
double division(double a, double b) {
    if (b == 0) {
        fprintf(stderr, "Invalid Argument for Division\n");
        return NAN;
    } else {
        return a / b;
    }
}

// Modulus function
int modulus(int a, int b) {
    if (b == 0) {
        fprintf(stderr, "Invalid Argument for Modulus\n");
        return 0;  // return 0 instead of NAN (safe for int)
    } else {
        return a % b;
    }
}

// Menu printing function
void print_menu() {
    printf("\n\n-----------------------------");
    printf("\nWelcome to Simple Calculator\n");
    printf("-----------------------------");
    printf("\nChoose one of the following options:");
    printf("\n1. Add");
    printf("\n2. Subtract");
    printf("\n3. Multiply");
    printf("\n4. Divide");
    printf("\n5. Modulus");
    printf("\n6. Power");
    printf("\n7. Exit");
    printf("\nNow, enter your choice: ");
}

