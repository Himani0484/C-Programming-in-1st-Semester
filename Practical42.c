#include<stdio.h>
#include<math.h>
int main()
{
    char op;
    int a,b;
    printf("select operator(+,-,*,/)");
    scanf("%c",&op);
    printf("value a and b");
    scanf("%d %d",&a, &b);
    switch(op){
        case '+':
        printf("sum:%d",(a+b));
        break;
        case '-':
        printf("subtract:%d",(a-b));
        break;
        case '*':
        printf("multiplication:%d",(a*b));
        break;
        case '/':
        printf("divide:%d",(a/b));
        break;
        case '%':
        printf("modulus:%d",(a%b));
        break;
        default:
        printf("invalid input");
        

    }
}
