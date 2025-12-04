#include <stdio.h>   // Allows printf and scanf (C-style input/output)

int main() {
    double num1, num2;   // Variables to store the two numbers
    char op;             // Variable to store the operator (+ - * /)

    printf("Enter first number: ");   // Ask for first number
    scanf("%lf", &num1);              // Read first number (%lf for double)

    printf("Enter an operator (+, -, *, /): ");  // Ask for operator
    scanf(" %c", &op);                 // Read operator (space helps skip newline)

    printf("Enter second number: ");   // Ask for second number
    scanf("%lf", &num2);               // Read second number

    double result;                     // Variable to store the result

    // Check which operator was entered and perform calculation
    if (op == '+') {
        result = num1 + num2;          // Addition
    }
    else if (op == '-') {
        result = num1 - num2;          // Subtraction
    }
    else if (op == '*') {
        result = num1 * num2;          // Multiplication
    }
    else if (op == '/') {
        if (num2 == 0) {               // Prevent dividing by zero
            printf("Error: Division by zero!\n");
            return 1;                  // End program with error
        }
        result = num1 / num2;          // Division
    }
    else {
        printf("Invalid operator!\n"); // If operator isn't + - * /
        return 1;                      // End program
    }

    printf("Result: %.2f\n", result);  // Print result (2 decimal places)

    return 0;                          // End program
}
