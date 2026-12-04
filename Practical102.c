/*To declare variables of different data types (int, float, char) and constants, assign values, print them, and experiment with naming conventions and scope.
*/
#include <stdio.h>

int main()
{
    int age = 18;
    float marks = 92.5;
    char grade = 'A';

    const int year = 2026;

    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Year: %d\n", year);

    // Experiment with variable naming
    int studentAge = 18;
    int total_marks = 450;

    printf("\nStudent Age: %d\n", studentAge);
    printf("Total Marks: %d\n", total_marks);

    // Experiment with scope
    int number = 10;

    {
        int number = 20;
        printf("Inside block: %d\n", number);
    }

    printf("Outside block: %d\n", number);

    return 0;
}
