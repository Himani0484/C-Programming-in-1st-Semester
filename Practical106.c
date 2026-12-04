/*Write a program using the ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types*/
#include <stdio.h>
int main() {
    int a, b, c, max;
    float x = 10.75;
    char ch = 'A';
// Finding maximum using ternary operator
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum number = %d\n", max);
      // Type Casting
    printf("\nType Casting:\n");
   printf("Integer to Float = %.2f\n", (float)a);
    printf("Float to Integer = %d\n", (int)x);
    printf("Character to Integer = %d\n", (int)ch);
    printf("Integer to Character = %c\n", (char)66);
return 0;
}
