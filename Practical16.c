#include<stdio.h>
int main()
{
    int final_odometer,initial_odometer,petrol;
    scanf("%d %d %d",&initial_odometer,&final_odometer,&petrol);
    
   
    float distance=final_odometer-initial_odometer;
    float petrol1=petrol;
    printf("Distance Travelled: %.2f",distance);
    printf("\nDistance Travelled: %.2f\n",petrol1);
    printf("Fuel Efficiency: %.2f\n",distance/petrol);
    printf("Total Fuel Cost: %.2f\n",petrol1*105);
    
}
