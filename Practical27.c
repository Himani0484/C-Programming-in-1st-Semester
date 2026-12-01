#include <stdio.h>
int main()
{
    int n;
    printf("enter a no.");
    scanf("%d", &n);

    // int nsp = 0;
    int nst = n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i - 1; j++)
        {
            printf("  ");
        }
        // nsp++;
        for (int k = 1; k <= 2 * nst - 1; k++)
        {
            printf("* ");
        }
        nst--;
        printf("\n");
    }

    return 0;
}
