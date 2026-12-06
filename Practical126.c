/*To write a C program to store marks of students in an array and calculate their total, average, highest, and lowest marks.*/
#include <stdio.h>

int main() {
    int marks[5], total = 0;
    int highest, lowest;
    float average;
    printf("Enter marks of 5 students:\n");

    for(int i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
 highest = lowest = marks[0];

    for(int i = 1; i < 5; i++) {
        if(marks[i] > highest) {
            highest = marks[i]; }
    if(marks[i] < lowest) {
            lowest = marks[i]; }
    }
   average = total / 5.0;
    printf("\nTotal marks = %d", total);
    printf("\nAverage marks = %.2f", average);
    printf("\nHighest marks = %d", highest);
    printf("\nLowest marks = %d", lowest);
    return 0;
}
