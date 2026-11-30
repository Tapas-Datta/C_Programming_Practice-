# include <stdio.h>
# include <string.h>
int main () {
    char name[100];
    int option;
    int age;
    char choice[6];
    int mem_price;
    int trainer_fee;
    printf("Enter the name: ");
    scanf(" %99[^\n]",name);
    printf("What kind of membership do you want 1.monthly or 2.yearly?");
    scanf("%d",&option);
        if ( option == 1) {
            mem_price = 30;
            printf("Member type monthly\n");
    }
        else if ( option == 2) {
            mem_price  = 300;
            printf("Member type yearly\n");
        }
        else {
            printf("invalid option");
            return 0;
        }
    printf("Enter your age: ");
    scanf("%d",& age);
    if( age < 18 ){
        printf("You are not eligible: ");
        return 0 ;
    }

    printf("Do you want personal trainer?");
    scanf(" %5[^\n]",choice);
    if (strcmp(choice, "yes") == 0){
        trainer_fee = 15;  
    }   
    else if (strcmp(choice, "no") == 0 ) {
        trainer_fee = 0;
    }
    else {
    printf("Invalid choice");
    return 0;
}
    int total_fees = trainer_fee + mem_price ;
    printf("Name:%s\n",name);
    printf("Membership fee:%d\n",mem_price);
    printf("Trainer Fee:%d\n",trainer_fee);
    printf("Total Fees:%d",total_fees);
}