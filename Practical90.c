/*Sum of two integers using pointers*/
#include <stdio.h>

int main(void) {
    int a, b, sum;
    int *p = &a;
    int *q = &b;

    printf("Enter two numbers: ");
    scanf("%d %d", a, b);

    sum = *p + *q;
    printf("Sum = %d\n", sum);

    return 0;
}
