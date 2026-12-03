/*Write a program to input week number(1-7) and print the corresponding day of week name.

Note: Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.
Output Format

Print day of week for given number.
Sample Input

3
Sample Output

Wednesday
*/
#include <stdio.h>
int main()
{
int a;
    scanf("%d",&a);
    if(a==1)
        printf("Monday");
    else if(a==2)
        printf("Tuesday");
    else if(a==3)
        printf("Wednesday");
    else if(a==4)
        printf("Thursday");
    else if(a==5)
        printf("Friday");
    else if(a==6)
        printf("Saturday");
    else
        printf("Sunday");
    return 0;
}
