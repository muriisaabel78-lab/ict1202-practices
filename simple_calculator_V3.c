#include <stdio.h>
int main()
{
    float num1, num2, result;
    int option;

    printf("ENTER FIRST NUMBER: ");
    scanf("%f", &num1);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f", &num2);

    printf("AVAILABLE OPERATOR:\n");
    printf("1-ADDITION, 2-MULTIPLICATION, 3-DIVISION, 4-SUBTRACTION\n");
    printf("\nENTER THE OPTION: ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        result = num1 + num2;
        break;
    case 2:
        result = num1 * num2;
        break;
    case 3:
        result = num1 / num2;
        break;
    case 4:
        result = num1 - num2;
    default:
        printf("\n INVALID INPUT!!! \nENTER OPTIONS !");
    }

    return 0;
}