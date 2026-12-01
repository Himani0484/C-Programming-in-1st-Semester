#include <stdio.h>
int main()
{
    int n;
    printf("enter a no.");
    scanf("%d", &n);

    // for(int i=5;i>=1;i--){
    //     for(int j=1;j<=i;j++){
    //         printf("* ");
    //     }
    // printf("\n");
    // }
    int nst = n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= nst; j++)
        {
            printf("* ");
        }
        nst--;
        printf("\n");
    }

    return 0;
}
