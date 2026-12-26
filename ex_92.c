#include <stdio.h>
int main (){
    int withdrawl_amount;
    int remaning_500_s;
    int remaning_200_s;
    int remaning_100_s;
    int remaning_50_s;
    int remaning_20_s;
    int remaning_10_s;
    printf("Enter how much you want to withdraw: ");
    scanf("%d",&withdrawl_amount);
    if ( withdrawl_amount <= 0 ){
        printf("Amount can not be negative: ");
        return 0;
    }
    if ( withdrawl_amount % 10 != 0){
        printf("Bank note have to be divisible by 10");
        return 0;
    }
    remaning_500_s = withdrawl_amount / 500;
    withdrawl_amount = withdrawl_amount % 500;
    remaning_200_s = withdrawl_amount / 200;
    withdrawl_amount = withdrawl_amount % 200;
    remaning_100_s = withdrawl_amount / 100;
    withdrawl_amount = withdrawl_amount % 100;
    remaning_50_s = withdrawl_amount / 50;
    withdrawl_amount = withdrawl_amount % 50;
    remaning_20_s = withdrawl_amount / 20;
    withdrawl_amount = withdrawl_amount % 20;
    remaning_10_s = withdrawl_amount / 10;
    printf("All notes are:\n");

    if (remaning_500_s > 0)
        printf("500s note: %d\n",remaning_500_s);

    if (remaning_200_s > 0)
        printf("200s note: %d\n",remaning_200_s);

    if (remaning_100_s > 0)
        printf("100s note: %d\n",remaning_100_s);

    if (remaning_50_s > 0)
        printf("50s note: %d\n",remaning_50_s);

    if (remaning_20_s > 0)
        printf("20s note: %d\n",remaning_20_s);

    if (remaning_10_s > 0)
        printf("10s note: %d\n",remaning_10_s);

    return 0;
}