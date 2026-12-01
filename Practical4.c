#include <stdio.h>

int main()
{
    float pur, disc, net;

    printf("Enter Purchase=");
    scanf("%f", &pur);

    if (pur <= 10000)
        disc = pur * 10 / 100;
    else if (pur <= 20000)
    {
        disc = 10000 * 10 / 100 + (pur - 10000) * 20 / 100;
    }
    else
        disc = 10000 * 10 / 100 + 10000 * 20 / 100 + (pur - 20000) * 30 / 100;

    printf("\nDiscount=%f", disc);
    return 0;
}
