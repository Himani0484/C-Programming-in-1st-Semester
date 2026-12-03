/*Write a program to input month number(1-12) and print the number of days in that month.

Note: Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.
Output Format

Print number of days for given month.
Sample Input

3
Sample Output

31
*/
#include <stdio.h>
int main()
{
int a;
    scanf("%d",&a);
    if(a%2!=0)
        printf("31");
    else if(a==2)
        printf("28");
    else
        printf("30");
    return 0;
}
