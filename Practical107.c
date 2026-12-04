/*Write a C program to evaluate the following equations:
V = u + at
S = ut + \frac{1}{2}at^2
T = 2a + sqrt{b} + 9c
H = sqrt{b^2 + p^2}
*/
#include <stdio.h>
#include <math.h>
int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;
    printf("Enter values of u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("\nV = u + at = %.2f\n", V);
    printf("S = ut + 1/2at^2 = %.2f\n", S);
    printf("\nEnter values of a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("\nEnter values of b and p: ");
    scanf("%f %f", &b, &p);
   H = sqrt(b * b + p * p);
   printf("H = sqrt(b^2 + p^2) = %.2f\n", H);
   return 0;
}
