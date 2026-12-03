#include<stdio.h>
int main(){
    int size;
    int sum=0;
    printf("Enter the size of an array:");
    scanf("%d",&size);
    int marks[size];
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
        sum=sum+marks[i];
    }
    printf("%d",sum);
    
}
