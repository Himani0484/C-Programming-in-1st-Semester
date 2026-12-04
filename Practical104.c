/*To demonstrate different data types and type modifiers in C, print their sizes using sizeof(), and perform sample arithmetic operations.*/
#include <stdio.h>
int main() {
    int a = 10, b = 5;
    float x = 5.5, y = 2.5;
    double d = 12.34567;
    char ch = 'A';

    short s = 100;
    long l = 100000;
    unsigned int u = 50;

    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(x));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Size of char: %zu byte\n", sizeof(ch));
    printf("Size of short: %zu bytes\n", sizeof(s));
    printf("Size of long: %zu bytes\n", sizeof(l));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));

    printf("\nArithmetic Operations:\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);

    printf("\nFloat Addition: %.2f\n", x + y);
    printf("Double Value: %.5lf\n", d);

    return 0;
}
