#include<stdio.h>
int main()
{
    int pur,disc,net,D;
    printf("enter pur:");
    scanf("%d",&pur);
    if(pur<=10000)
    {
        disc=pur*10/100;
    }
    else {
        if(pur<=20000)
    {
        disc=pur*20/100;}
    else
       disc=pur*30/100;
    }
    
    D=pur*disc/100;
    net=pur-D;
    printf("%d",net);
}
