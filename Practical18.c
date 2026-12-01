#include<stdio.h>
int main()
{
    int vehicletype,entryhr,entrymin,exithr,exitmin;
    scanf("%d",&vehicletype);
    scanf("%d %d",&entryhr,&entrymin);
    scanf("%d %d",&exithr,&exitmin);
    (vehicletype==1)
    ?printf("Vehicle Type: Car\n")
    :printf("Vehicle Type: two-wheeler\n");
    int parking_durationhr=exithr-entryhr;
    int parking_durationmin=exitmin-entrymin;
    printf("Parking Duration: %d Hours %d Minutes\n",parking_durationhr,parking_durationmin);
    (parking_durationmin>0)
    ?printf("Chargeable Hours: %d\n",parking_durationhr+1)
    :printf("Chargeable Hours: %d\n",parking_durationhr);
    (vehicletype==1)
    ?printf("Parking Rate: 30\n"),printf("Total Parking Fee: %d\n",(parking_durationhr+1)*30)
    :(printf("Parking Rate: 15\n"),printf("Total Parking Fee: %d\n",parking_durationhr*15));
    

}
