#include<stdio.h>
int main()
{
    int A,B,C,D,max;
    printf("enter A,B,C,D:");
    scanf("%d %d %d %d",&A, &B, &C,&D);
    max=A;
    if(B>max)
    
        max=B;
        if(C>max)
        max=C;
        if(D>max)
        max=D;
        printf("%d",max);
    }
