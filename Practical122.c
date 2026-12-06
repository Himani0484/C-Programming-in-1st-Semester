/*write user-defined functions for (a) calculating factorial*/
#include<stdio.h>
int main() {
    int n;
    printf("enter the number: ");
    scanf("%d", &n);
    int fact = 1;
for(int i = 1;i<=n;i++) {
        fact = fact * i;
    }
    printf("total: %d", fact);
     return 0;
}
