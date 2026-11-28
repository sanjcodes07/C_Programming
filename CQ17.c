
#include <stdio.h>

struct Arithmetic
{
    int input1, input2, result;
};

int main()
{
    struct Arithmetic a;
    int choice;

    printf("Enter first number: ");
    scanf("%d", &a.input1);

    printf("Enter second number: ");
    scanf("%d", &a.input2);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            a.result = a.input1 + a.input2;
            printf("Addition = %d", a.result);
            break;

        case 2:
            a.result = a.input1 - a.input2;
            printf("Subtraction = %d", a.result);
            break;

        case 3:
            a.result = a.input1 * a.input2;
            printf("Multiplication = %d", a.result);
            break;

        default:
            printf("Invalid Choice");
            return 0;
    }

    return 0;
}
