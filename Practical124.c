/* Function to swap two numbers
*/
#include <stdio.h>

int main() {
    int a, b;
    printf("before swap = ");
    scanf("%d %d", &a, &b);
    int temp;
    
    temp = a;
    a = b;
    b = temp;
    
    printf("After swap = %d %d", a, b);
    return 0;
}
