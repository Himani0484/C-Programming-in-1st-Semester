#include<stdio.h>

int main(){
    float temp[7];
    float sum;
    for(int i=0;i<7;i++){
        scanf("%d",&temp[i]);
        printf("%d",temp[i]);
        
    }
    for(int i=0;i<7;i++){
    sum+=temp[i];}
    float avg=sum/0.7;
        printf("%d",avg);
}
