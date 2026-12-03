/*Write a program to input a character from user and check whether the given character is vowel or consonant.

Input Format

Each test case contains 1 character.
Output Format

Print vowel or consonant as per input.
Sample Input

a
Sample Output

vowel
*/
#include <stdio.h>
int main()
{
char ch;
    scanf("%c",&ch);
    switch(ch){
    case 'a':
        case 'A':
    printf("vowel");
            break;
        case 'e': 
        case 'E':
    printf("vowel");
            break;
        case 'i' :
            case 'I':
    printf("vowel");
            break;
        case 'o' :
            case 'O':
    printf("vowel");
            break;
        case 'u' :
            case 'U':
    printf("vowel");
            break;
    default:
    printf("consonant");
    break;}
    return 0;
}
