#include <stdio.h>
int main()
{
    int n;
    printf("enter a no. ");
    scanf("%d", &n);

    for (int i = 1;i <= n; i++)
    {

        for (int j = 1; j <= i; j++)
        {
            //yea long mehord hai
        //     if (i % 2 == 0)
        //     {
        //         if (j % 2 == 0)
        //             printf("1");
        //         else
        //             printf("0");
        //     }
        //      else
        // {
        //     if (j % 2 == 0)
        //         printf("0");
        //     else
        //         printf("1");
        // }

        printf("%d",(i+j+1)%2);
        }
       
        printf("\n");
    }
    return 0;
}
