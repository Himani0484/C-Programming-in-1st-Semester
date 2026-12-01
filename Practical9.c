#include<stdio.h>
int main()
{
    int s1,s2,s3,s4,s5;
    scanf("%d %d %d %d %d",&s1,&s2,&s3,&s4,&s5);
    int Total_Marks= s1+s2+s3+s4+s5;
    float Percentage=Total_Marks/5;
    float Average_Marks=Total_Marks/5;
    printf("Total Marks: %d\n",Total_Marks);
    printf("Percentage: %.2f\n",Percentage);
    printf("Average Marks: %.2f\n",Average_Marks);
    if(s1>=40&&s2>=40&&s3>=40&&s4>=40&&s5>=40)
    printf("Result: Pass");
    else printf("Result: Fail");
}
