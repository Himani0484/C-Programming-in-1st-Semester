#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int num;
    int digit=0;
    scanf("%d", &num);
    int temp = num;
    int original = num;
    while(num>0)
    {
        digit++;
        int r= num % 10;
        num = num/10;
    }
    int sum=0;
    while(temp>0)
    {
        int r =  temp%10;
         sum=  sum +(int)pow(r, digit);
         temp = temp/10;
    }
    printf("Sum = %d\n", sum);
    if(original == sum) {
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    return 0;
}
