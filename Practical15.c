#include<stdio.h>
int main()
{
    int account_balance,withdrawal;
    scanf("%d %d",&account_balance,&withdrawal);
    (withdrawal>0&&withdrawal%100==0&&withdrawal<10000&&account_balance>=1000)
    ?(printf("Transaction Status: Valid\n"),printf("Withdrawal Amount: %d\n",withdrawal),printf("Remaining Balance: %d\n",account_balance-withdrawal))
    :(printf("Transaction Status: Invalid\n"),printf("Remaining Balance: %d\n",account_balance-withdrawal));
}
