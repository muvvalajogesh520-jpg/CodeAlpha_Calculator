#include <stdio.h>
#include <string.h>

#include "../common/input.h"

int main(void)
{
    double firstNumber;
    double secondNumber;
    double result;
    char operation[16];

    puts("Basic Calculator");
    if (!readFiniteDouble("Enter the first number: ", &firstNumber) ||
        !readLine("Choose an operation (+, -, *, /): ", operation,
                  sizeof(operation)) ||
        !readFiniteDouble("Enter the second number: ", &secondNumber)) {
        puts("\nInput ended. Goodbye.");
        return 0;
    }

    if (strlen(operation) != 1) {
        puts("Please choose one of +, -, * or /.");
        return 1;
    }

    switch (operation[0]) {
    case '+':
        result = firstNumber + secondNumber;
        break;
    case '-':
        result = firstNumber - secondNumber;
        break;
    case '*':
        result = firstNumber * secondNumber;
        break;
    case '/':
        if (secondNumber == 0.0) {
            puts("Division by zero is not allowed.");
            return 1;
        }
        result = firstNumber / secondNumber;
        break;
    default:
        puts("Please choose one of +, -, * or /.");
        return 1;
    }

    printf("Result: %.10g\n", result);
    return 0;
}
