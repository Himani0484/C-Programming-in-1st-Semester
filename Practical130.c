/*To implement a structure for storing student details, store multiple students in an array, and display their information.*/
#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    int age;
    float marks;
};
int main() {
    struct Student s[2];
    for(int i = 0; i < 2; i++) {
        printf("\nEnter details of student %d:\n", i + 1);
        printf("Enter name: ");
        scanf("%s", s[i].name);
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);
        printf("Enter age: ");
        scanf("%d", &s[i].age);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks); }
    printf("\n--- Student Details ---\n");
    for(int i = 0; i < 2; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Roll Number: %d\n", s[i].roll);
        printf("Age: %d\n", s[i].age);
        printf("Marks: %.2f\n", s[i].marks); }
   return 0; }
