# include <stdio.h>
#include <string.h>
int main () {
int starting_balance = 1000;
int x ;
char choice[10];
int deposit ;
int total_deposit = 0;
int withdraw; 
int total_withdraw= 0 ;
for ( x = 0 ; x < 7 ; x++ ){
    printf("Do you want to deposit or withdraw");
    scanf(" %9[^\n]",choice);
    if (strcmp(choice,"deposit") == 0 ){
        printf("Enter how much you want to deposit:");
        scanf("%d",&deposit);
        if(deposit <= 0 ){
            printf("Deposit can not be negstive");
        }
        else{
        starting_balance += deposit;
        total_deposit += deposit;
        printf("deposit%d\n total balance%d\n",deposit,starting_balance);
        }
    }
    else if(strcmp(choice,"withdraw") == 0) {
        printf("Enter how much you want to withdraw:");
        scanf("%d",&withdraw);
        if (withdraw > starting_balance){
            printf("Insufficent balance");
        }
        else if (withdraw <= 0 ){
            printf("youcan not withdraw the negstive:");
        }
        else{
            starting_balance -= withdraw ;
            total_withdraw += withdraw;
            printf("your withdrawal is%d\nyour total is now%d\n",withdraw,starting_balance);
        }
    } 
    
   }
printf("you balance is now%d\n",starting_balance);
printf("you total ddeposit is%d\n",total_deposit);
printf("your total withdraw is%d\n",total_withdraw);
return 0;

}