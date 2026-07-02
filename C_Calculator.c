#include <stdio.h>

int main()
{
    float a, b;
    char op;

    printf("Enter a, op, b: ");
    scanf("%f %c %f", &a, &op, &b);

    switch (op)
    {
        case '+': printf("Result: %.2f\n", a + b); break;
        case '-': printf("Result: %.2f\n", a - b); break;
        case '*': printf("Result: %.2f\n", a * b); break;
        case '/':
            if (b == 0)
                printf("Error! Cannot divide by zero.\n");
            else
                printf("Result: %.2f\n", a / b);
            break;
        default: printf("Invalid operator!\n");
    }
    return 0;
}