#include <stdio.h>
void main(){
    float m;
    printf("Enter marks : ");
    scanf("%d",&m);
    if(m>=90)
    {
        printf("Grade O");
    }
    else if(90>=m>80)
    {
        printf("Grade A");
    }
    else if(80>m>=70)
    {
        printf("Grade B+");
    }
    else if(70>m>=60)
    {
        printf("Grade B");
    }
    else if(60>m>=50)
    {
        printf("Grade C");
    }
    else if(50>m>=40)
    {
        printf("Grade D");
    }
    else
    {
        printf("You are Fail");
    }
    
}
