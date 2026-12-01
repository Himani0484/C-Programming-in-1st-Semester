#include<stdio.h>
int main()
{
   int previous_units_consumed,current_units_consumed;
   scanf("%d %d",&previous_units_consumed, &current_units_consumed);
  int unit_consumed= current_units_consumed-previous_units_consumed;
  
 float Energy_Charges=unit_consumed*6.50;
 float Maintenance_Charges=150.0;
 float Electricity_Duty=Energy_Charges*0.05;
 float Total_Bill=Energy_Charges+Maintenance_Charges+Electricity_Duty;

 printf("Units Consumed: %d\n",unit_consumed);
 printf("Energy Charges: %.2f\n",Energy_Charges);
 printf("Maintenance Charges: %.2f\n",Maintenance_Charges); 
 printf("Electricity Duty: %.2f\n",Electricity_Duty); 
 printf("Total Bill: %.2f\n",Total_Bill); 

}
