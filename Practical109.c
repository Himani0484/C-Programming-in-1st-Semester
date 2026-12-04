/*To write a C program using a while loop to calculate the sum of the first n natural numbers*/
#include<stdio.h>
int main() {

    int n;
    printf("number of terms:");
    scanf("%d", &n);
    int sum = 0;
    int i = 0;

    while(i<=n) {
        sum = sum  + i;
        i++;
    }
    printf("Total sum = %d", sum);
}
