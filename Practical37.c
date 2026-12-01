#include <stdio.h>

int main()
{
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        // Spaces
        for(int j = 1; j <= n-i; j++)
        {
            printf(" ");
        }

        int a = 1;

        // Numbers
        for(int j = 0; j <= i; j++)
        {
            printf("%d ", a);
            a = a * (i-j) / (j+1);
        }

        printf("\n");
    }

    return 0;
}
