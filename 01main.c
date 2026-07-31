/*
==================================================
    Pro Calculator
    Author: Nishad
    Language: C
==================================================
*/

#include <stdio.h>
#include <math.h>

long long factorial(int n)
{
    if (n < 0)
        return -1;

    long long result = 1;

    for (int i = 2; i <= n; i++)
        result *= i;

    return result;
}

double percentage(double value, double percent)
{
    return (value * percent) / 100.0;
}

void printMenu()
{
    printf("\n==============================\n");
    printf("       PRO CALCULATOR\n");
    printf("==============================\n");

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Power\n");
    printf("6. Square Root\n");
    printf("7. Modulus\n");
    printf("8. Percentage\n");
    printf("9. Factorial\n");
    printf("10. Absolute Value\n");
    printf("0. Exit\n");

    printf("------------------------------\n");
    printf("Choose: ");
}

int main()
{
    int choice;

    do
    {
        printMenu();

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            return 0;
        }

        switch (choice)
        {
        case 1:
        {
            double a, b;

            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);

            printf("Answer = %.2lf\n", a + b);
            break;
        }

        case 2:
        {
            double a, b;

            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);

            printf("Answer = %.2lf\n", a - b);
            break;
        }

        case 3:
        {
            double a, b;

            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);

            printf("Answer = %.2lf\n", a * b);
            break;
        }

        case 4:
        {
            double a, b;

            printf("Enter two numbers: ");
            scanf("%lf %lf", &a, &b);

            if (b == 0)
                printf("Error: Division by zero.\n");
            else
                printf("Answer = %.2lf\n", a / b);

            break;
        }

        case 5:
        {
            double base, exponent;

            printf("Base: ");
            scanf("%lf", &base);

            printf("Exponent: ");
            scanf("%lf", &exponent);

            printf("Answer = %.2lf\n", pow(base, exponent));
            break;
        }

        case 6:
        {
            double number;

            printf("Enter number: ");
            scanf("%lf", &number);

            if (number < 0)
                printf("Square root of negative number is undefined.\n");
            else
                printf("Answer = %.2lf\n", sqrt(number));

            break;
        }

        case 7:
        {
            int a, b;

            printf("Enter two integers: ");
            scanf("%d %d", &a, &b);

            if (b == 0)
                printf("Cannot perform modulus by zero.\n");
            else
                printf("Answer = %d\n", a % b);

            break;
        }

        case 8:
        {
            double value, percent;

            printf("Value: ");
            scanf("%lf", &value);

            printf("Percent: ");
            scanf("%lf", &percent);

            printf("Answer = %.2lf\n", percentage(value, percent));

            break;
        }

        case 9:
        {
            int n;

            printf("Enter integer: ");
            scanf("%d", &n);

            long long ans = factorial(n);

            if (ans == -1)
                printf("Factorial doesn't exist for negative numbers.\n");
            else
                printf("Answer = %lld\n", ans);

            break;
        }

        case 10:
        {
            double number;

            printf("Enter number: ");
            scanf("%lf", &number);

            printf("Answer = %.2lf\n", fabs(number));

            break;
        }

        case 0:
            printf("\nThank you for using Pro Calculator.\n");
            break;

        default:
            printf("Invalid choice.\n");
        }

    } while (choice != 0);

    return 0;
}