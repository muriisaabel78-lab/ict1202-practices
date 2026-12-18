#include <stdio.h>
int main()
{
    float num1, num2, result;
    int option;

    printf("ENTER FIRST NUMBER: ");
    scanf("%d", &num1);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%d", &num2);

    printf("AVAILABLE OPERATOR:\n");
    printf("1-ADDITION, 2-MULTIPLICATION, 3-DIVISION, 4-SUBTRACTION\n");
    printf("ENTER THE OPERATOR SIGN: ");
    scanf("%d", & option);

    // conditions
    if (option == 1)
    {
        result = num1 + num2;
    }
    else if (option == 2)
    {
        result = num1 * num2;
    }

    else if (option == 3)
    {
        result = num1 / num2;
    }
    else if (option == 4)
    {
        result = num1 - num2;
    }
    else
        printf("Invalid Input!! Try Again!!");
    return 0;
}