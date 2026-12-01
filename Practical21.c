#include<stdio.h>
int main()
{
    int marks,income;
    scanf("%d %d",&marks, &income);
    while(marks<0||marks>100||income<0){
    printf("invalid input");
    scanf("%d %d",&marks, &income);}
    if(marks>=85&&income<=300000)
    {
        printf("Scholorship granted");
    }
    else 
        printf("Scholorshipship Not granted");
    }
