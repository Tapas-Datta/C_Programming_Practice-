#include <stdio.h>
int main (){
    int withdrawl_amount;
    int remaning_50_s;
    int remaning_20_s ;
    int remaning_10_s ;
    printf("Enter how much you want to withdraw: ");
    scanf("%d",&withdrawl_amount);
    if ( withdrawl_amount <= 0 ){
        printf("Amount can not be negative: ");
        return 0;
    }
    if ( withdrawl_amount % 10 != 0){
        printf("Bank note have to be divisible by 10");
        return 0 ;
    }
    remaning_50_s = withdrawl_amount / 50;  
    withdrawl_amount = withdrawl_amount % 50; 
    remaning_20_s = withdrawl_amount / 20;   
    withdrawl_amount = withdrawl_amount % 20; 
    remaning_10_s = withdrawl_amount / 10;
     printf("all note are:\n");
     printf("50s note:%d\n",remaning_50_s);
     printf("20_s note:%d\n",remaning_20_s);
     printf("10_s note:%d\n",remaning_10_s);
     return 0 ;
    }