/*To write a C program to display all prime numbers between two intervals using a user-defined function*/
#include <stdio.h>
int isPrime(int n) {
    int flag = 1;
      if(n < 2) {
        return 0; }
for(int i = 2; i < n; i++) {
        if(n % i == 0) {
            flag = 0;
            break;
        }
    }
return flag;
}

int main() {
    int start, end;
 printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);
for(int i = start; i <= end; i++) {
        if(isPrime(i)) {
            printf("%d ", i);
        }
    }
return 0;
}
