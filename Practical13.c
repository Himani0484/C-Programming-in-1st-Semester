#include<stdio.h>
int main()
{
    int seconds;
    scanf("%d",&seconds);
   
    int hr=seconds/3600;
    seconds = seconds%3600;
    int min=seconds/60;
     seconds= seconds%60;
     

    
    printf("%d:%d:%d",hr,min,seconds);
}
