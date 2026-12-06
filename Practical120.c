/*Program to demonstrate break, continue and goto in loops*/
#include <stdio.h>
int main() {
    int i;
// Demonstration of break
    printf("Using break:\n");
    for(i = 1; i <= 10; i++) {
        if(i == 5) {
            break;
} 
printf("%d ", i);
    }
 // Demonstration of continue
    printf("\n\nUsing continue:\n");
    for(i = 1; i <= 10; i++)  {
        if(i == 5) {
            continue;
}
        printf("%d ", i);
    }
// Demonstration of goto
    printf("\n\nUsing goto:\n");
    i = 1;
loop:
    if(i <= 10) {
        if(i == 5) {
            goto end;
}
        printf("%d ", i);
        i++;
        goto loop;
    }
  end:
    printf("\nLoop terminated using goto.");
   return 0;
}
