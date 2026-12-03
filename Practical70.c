/*Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single line with the N elements of the reversed array, separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
Sample Output

5 4 3 2 1
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int i,j,n,temp;
    scanf("%d",&n);
    int a[n];
    for(i = 0 ; i <= n ; i++)
    {
        scanf("%d",&a[i]);
    }
    i = 0;
    j = n - 1;
    while(i < j)
    {
        //swap
         temp = a[i];
         a[i] = a[j];
         a[j] = temp;
         i++;
         j--;
    }
    for(j = 0; j < n; j++)
    {
        printf("%d ", a[j]);
    }
    return 0;
}
