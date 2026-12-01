#include <stdio.h>
int main()
{
    int n;
    printf("enter a no. ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
       
        for (int j = 1; j <= n - i; j++)
        {

            printf("  ");
        }
         int a = i;
        for (int k = 1; k <= 2 * i - 1; k++)
        {
            printf("%d ", a);
            if (k < i)
                a--;
            else
                a++;
        }
        printf("\n");
    }
    return 0;
}
