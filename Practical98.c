/*Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
*/
#include<stdio.h>
int main()
{
     int n,rev=0,digit;
    scanf("%d",&n);
    while(n>0)
    {
        digit = n%10;
        rev=(rev*10)+digit;
        n=n/10;
    }
    printf("%d",rev);
}
