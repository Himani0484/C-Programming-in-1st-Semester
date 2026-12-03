#include<stdio.h>
int main(){
    int size;
    
    printf("Enter the size of an array:");
    scanf("%d",&size);
    int marks[size];
    int item,flag=0;
    printf("enter item");
    scanf("%d",&item);
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    for(int j=0;j<size;j++){
     if(item==marks[i]){
     flag=1;
     break;}
    }
}
     if(flag==0)
     printf("search input");
     else
     printf("successful");
}
