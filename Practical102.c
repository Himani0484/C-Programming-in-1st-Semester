/*Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
*/
#include<stdio.h>
#define PI 3.14
int main() {
    //this is single line comment
     printf("Value of PI = %.2f\n", PI);
     /*this is multi line comment.
    it will not effect the execution of the program*/
    int NUM = 20;
    printf("Value of NUM = %d\n", NUM);
    }
