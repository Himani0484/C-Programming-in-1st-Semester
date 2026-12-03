/*Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.*/
#include <stdio.h>
#include<limits.h>
int main()
{
    int n;
    scanf("%d",&n);
    int num[n];
    int max= INT_MIN;
    int secmax= INT_MIN;
    int flag = 0;
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
        if(max<num[i]){
           secmax= max;
            max=num[i];
            if(i>0){
                flag =1;
            }
        }
        else if(secmax<num[i]&& num[i]<max){
            secmax = num[i];
            flag =1;
        }
    }
        if(flag==1){
            printf("%d",secmax);
        }
        else{printf("-1");}
    return 0;
}
