#include<stdio.h>
int main(){
    int A[2][2];
    int m,n,r,c;
    printf("enter order of A[][]=");
    scanf("%d%d",&m,&n);
    int A[m][n];
    for(r=0;r<m;r++)
    {
        for(c=0;c<n;c++){
            printf("Enter value at A[%d][%d]=",r,c);
            scanf("%d",&A[m][n]);

        }
    }
    printf("\noutput:\n");
    for(r=0;r<m;r++){
        for(c=0;c<n;c++){

        }
    }
}
