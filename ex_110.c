#include<stdio.h>

float check_withdrawal(float balance, float amount){
    float current;
    if (balance <= 0){
        printf("Balance must be greater than zero\n");
        return balance;
    }
    if (amount <= 0){
        printf("Withdrawal amount must be greater than zero\n");
        return balance;
    }
    if (amount > balance){
        printf("Insufficient balance!\n");
        return balance;
    }
    current = balance - amount;
    printf("Withdrawal successful!\n");
    return current;
}

float deposit(float balance, float amount){
    if (amount <= 0){
        printf("Deposit amount must be greater than zero\n");
        return balance;
    }
    balance += amount;
    printf("Deposit successful!\n");

    return balance;
}
int main() {
    float balance_1;
    float amount_1;
    int choice;
    printf("Enter your initial balance: ");
    scanf("%f",&balance_1);
    if (balance_1 < 0){
        printf("Invalid balance!\n");
        return 0;
    }
    while (1){
        printf("\n===== ATM MENU =====\n");
        printf("Current Balance: %.2f\n",balance_1);
        printf("Press 0 to Exit\n");
        printf("Press 1 to Deposit\n");
        printf("Press 2 to Withdraw\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        if (choice == 0){
            printf("Thank you for using our ATM!\n");
            break;
        }
        else if (choice == 1){
            printf("Enter deposit amount: ");
            scanf("%f",&amount_1);
            balance_1 = deposit(balance_1,amount_1);
        }
        else if (choice == 2){
            printf("Enter withdrawal amount: ");
            scanf("%f",&amount_1);
            balance_1 = check_withdrawal(balance_1,amount_1);
        }
        else{
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}