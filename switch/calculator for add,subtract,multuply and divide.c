#include <stdio.h>
int main ()
{
    char symbols;
    int num, num1, num2;
    printf ("Enter two numbers: ");
    scanf ("%d %d", &num1, &num2);
    printf ("Enter an operator (+, -, *, /): ");
    scanf (" %c", &symbols);
    switch (symbols)
    {
        case '+':
            num = num1 + num2;
            printf ("The sum is: %d", num);
            break;
        case '-':
            num = num1 - num2;
            printf ("The difference is: %d", num);
            break;
        case '*':
            num = num1 * num2;
            printf ("The product is: %d", num);
            break;
        case '/':
            if (num2 != 0)
            {
                num = num1 / num2;
                printf ("The quotient is: %d", num);
            }
            else
                printf ("Error: Division by zero is not allowed.");
            break;
        default:
            printf ("Invalid operator. Please use +, -, *, or /.");
    }
    return 0;

}