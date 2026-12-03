#include<stdio.h>
int main(){
    int size;
    int product=1;
    printf("Enter the size of an array:");
    scanf("%d",&size);
    int marks[size];
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
        product=product*marks[i];
    }
    printf("%d",product);
}
