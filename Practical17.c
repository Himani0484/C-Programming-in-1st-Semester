#include<stdio.h>
int main(){
    int digit;
    scanf("%d",&digit);
    int first_digit=digit/100;
    int second_digit=(digit/10)%10;
    int Third_digit=digit%10;
    int rev=Third_digit*100+second_digit*10+first_digit;
    int sum=first_digit+second_digit+Third_digit;
    int product=first_digit*second_digit*Third_digit;
    printf("First Digit: %d\n",first_digit);
    printf("Sirst Digit: %d\n",second_digit);
    printf("Third Digit: %d\n",Third_digit);
    printf("Sum of Digits: %d\n",sum);
    printf("Product of Digits: %d\n",product);
    printf("Reversed Number: %d\n",rev);
    (rev==digit)
    ?printf("Palindrome: Yes")
    :printf("palindrome: No");

}
