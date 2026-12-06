/*To write a menu-driven C program to demonstrate built-in string functions such as strlen(), strcat(), strcpy(), strcmp(), and strrev().*/
#include <stdio.h>
#include <string.h>
int main() {
    char str1[200], str2[100], copy[200];
    int choice, result, i, len;
    char temp;
   do {
        printf("\n--- String Functions Menu ---\n");
        printf("1. strlen()\n");
        printf("2. strcat()\n");
        printf("3. strcpy()\n");
        printf("4. strcmp()\n");
        printf("5. strrev()\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
    switch(choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%199s", str1);
                printf("Length of string = %zu", strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf("%199s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%199s", str1);
                strcpy(copy, str1);
                printf("Copied string = %s", copy);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%199s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                result = strcmp(str1, str2);
                if(result == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%199s", str1);
            len = strlen(str1);
            for(i = 0; i < len / 2; i++) {
                    temp = str1[i];
                    str1[i] = str1[len - 1 - i];
                    str1[len - 1 - i] = temp;
                }
            printf("Reversed string = %s", str1);
                break;
            case 6:
                printf("Exiting program...");
                break;
            default:
                printf("Invalid choice!");
        }
    } while(choice != 6);
      return 0; }
