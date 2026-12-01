#include<stdio.h>
//pallidrome
int main()
{
    long long int n,n1,rev=0,digit;
    scanf("%lld",&n);
    n1=n;
    while(n>0)
    {
        digit = n%10;
        rev=rev*10+digit;
        n=n/10;
    }
    if(rev==n1){
        printf("pallidrome");
    }
    else
    {
        printf("not a pallidrome");
    }

}
