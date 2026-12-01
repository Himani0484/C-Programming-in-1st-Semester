#include<stdio.h>
int main()
{
    int A,B,C,max;
    printf("value of A,B,C:");
    scanf("%d %d %d",&A,&B,&C);
    if(A>B){
        if(A>C)
        max=A;
        else
        max=C;

    }
    else if(B>C)
    max=B;
    else 
    max=C;
    printf("%d",max);
}
