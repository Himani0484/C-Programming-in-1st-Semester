/*To write a C program to store and display the information of five employees using both concepts:
Array of structures
Array within a structure
*/
#include <stdio.h>
struct Employee {
    int id;
    char name[50];
    float salary[3];
};
int main() {
    struct Employee e[1];
    for(int i = 0; i < 1; i++) {
        printf("\nEnter details of Employee %d:\n", i + 1);
         printf("Enter ID: ");
        scanf("%d", &e[i].id);
        printf("Enter Name: ");
        scanf("%s", e[i].name);
        printf("Enter salaries for 3 months:\n");
    for(int j = 0; j < 3; j++) {
            printf("Month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);  } }
    printf("\n--- Employee Details ---\n");
    for(int i = 0; i < 1; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Monthly Salaries:\n");
    for(int j = 0; j < 3; j++) {
            printf("Month %d: %.2f\n", j + 1, e[i].salary[j]); } }
    return 0; }
