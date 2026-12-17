#include <stdio.h>
int main()
{
    int num1, num2, sum, diff, product, remainder;
    float quotient;

    printf("ENTER FIRST NUMBER: ");
    scanf("%d", &num1);

    printf("ENTER SECOND NUMBER: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;
    remainder = num1 % num2;
    quotient = (float)num1 / num2;

    printf("\nADDITION: %d + %d = %d", num1, num2, sum);
    printf("\nSUBTRACTION: %d - %d = %d", num1, num2, diff);
    printf("\nMULTIPLICATION: %d * %d = %d", num1, num2, product);
    printf("\nREMAINDER: %d %% %d = %d", num1, num2, remainder);
    printf("\nQUOTIENT: %d / %d = %.2f", num1, num2, quotient);
    return 0;
}