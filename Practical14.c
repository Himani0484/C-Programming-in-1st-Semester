#include<stdio.h>
int main()
{
    float amount;
    float Amount;
    scanf("%f",&amount);
    printf("Purchase Amount: %.2f\n",amount);
    (amount>=5000)
        ?(printf("Discount Percentage: 10\n"),printf("Discount Amount: %.2f\n",amount*0.10),Amount=amount-amount*0.10,printf("Amount After Discount: %.2f\n",Amount),printf("GST: %.2f\n",Amount*0.18),printf("Final Payable Amount: %.2f\n",amount+Amount*0.18))
        :(printf("Discount Percentage: 5\n"),printf("Discount Amount: %.2f\n",amount*0.05),Amount=amount-amount*0.05,printf("Amount After Discount: %.2f\n",Amount),printf("GST: %.2f\n",Amount*0.18),printf("Final Payable Amount: %.2f\n",amount+Amount*0.18));
}
