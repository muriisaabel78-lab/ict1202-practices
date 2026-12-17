#include <stdio.h>
#define ROLEX 2000
#define EXTRA_EGG 500
#define PACKING 200
int main()
{
    int rolex = 0, eggs = 0, takeaway = 0;
    int rolex_cost, egg_cost, packing, total;
    printf("Enter the number of rolex: ");
    scanf("%d", &rolex);

    printf("Enter the number of extra eggs: ");
    scanf("%d", &eggs);

    printf("Takeaway (1 = yes, 0 = no): ");
    scanf("%d", &takeaway);

    rolex_cost = (rolex * ROLEX);
    egg_cost = (eggs * EXTRA_EGG);
    packing = (takeaway * PACKING);
    total = (rolex_cost + egg_cost + packing);

    printf("MAMA SARAH'S ROLEX\n");
    printf("--------------------------\n");
    printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
    printf("Eggs x %d:\t%d\n", eggs, egg_cost);
    printf("Packing:\t %d\n", packing);
    printf("TOTAL:\t%d", total);
    return 0;
}
