include<stdio.h>
int main(){
    int Academic_percentage,Annual_family_income,Attendance,Scholarship;
    scanf("%d %d %d",&Academic_percentage,&Annual_family_income,&Attendance);
    float tution_fee=120000.00;
    


   (Academic_percentage >= 85 && Annual_family_income<=3,00,000&&Attendance>=75)
   ?printf("Scholarship Percentage: 50%%\n"),printf("Tuition Fee: %.2f\n",tution_fee),printf("Scholarship Amount: %.2f\n",tution_fee*0.50),printf("Remaining Tuition Fee: %.2f\n",tution_fee-(tution_fee*0.50))

   :(Academic_percentage >= 75 && Annual_family_income<=5,00,000&&Attendance>=75)
   ?printf("Scholarship Percentage: 25%%\n"),printf("Tuition Fee: %.2f\n",tution_fee),printf("Scholarship Amount: %.2f\n",tution_fee*0.25),printf("Remaining Tuition Fee: %.2f\n",tution_fee-(tution_fee*0.25))
   :printf("Scholarship Percentage: 0%%\n"),printf("Tuition Fee: %.2f\n",tution_fee),printf("Scholarship Amount: 0.00\n"),printf("Remaining Tuition Fee: %.2f\n",tution_fee);




}
