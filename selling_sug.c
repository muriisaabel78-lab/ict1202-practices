#include <stdio.h>
#define PRICE 4500 // declaring variable a CONS(constant)

int main(void)
{
    int kilograms, cash, cost, change;
    // const int PRICE = 4500; // declaring variable a CONS(constant)
    printf("Enter number of kilograms: ");
    scanf("%d", &kilograms);
    printf("ENTER CASH PAID: ");
    scanf("%d", &cash);
    cost = kilograms * PRICE;
    change = cash - cost;
    printf("COST: %.1d", cost);
    printf("\nCHANGE: %.1d", change);
    return 0;
} 