#include<stdio.h>
int main()
{
    float basic_salary;
    scanf("%f",&basic_salary);
    float HRA=basic_salary*0.20;
    float DA=basic_salary*0.15;
    float gs=basic_salary+HRA+DA;
    float PF=basic_salary*0.12;
    float pt=200.00;
    float td=PF+pt;
    float Net_Salary=gs-td;
    printf("Basic Salary: %.2f\nHRA: %.2f\nDA: %.2f\nGross Salary: %.2f\n",basic_salary,HRA,DA,gs);
printf("PF Deduction: %.2f\nProfessional Tax: %.2f\nTotal Deductions: %.2f\nNet Salary: %.2f",PF,pt,td,Net_Salary);

    

}
