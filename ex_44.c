# include <stdio.h>
#include <string.h>
int main () {
    int number;
    int i ;
    int weight;
    char name[100];
    char choice[4];
    int delivery_charge ;
    printf("Enter the number of the customer: ");
    scanf("%d",&number);
    for (i = 1 ; i<= number; i++){
    printf("Enter the name: ");
    scanf(" %49[^\n]",name);
    printf("The weight of your cloth: ");
    scanf("%d",&weight);
    if (weight <= 0) {
    printf("Invalid weight\n");
    continue;
}
    printf("Do you delivery service: ");
    scanf(" %3[^\n]",choice);
    
    if (strcmp(choice, "Yes") == 0) {
        delivery_charge = 30;
    }
    else{
         delivery_charge =  0 ;
    }
    int per_kg_cloth = 4;
    int washing_charge = per_kg_cloth * weight;
    printf("Customer name%s",name);
    printf("Washing charge is%d\n",washing_charge);
    printf("delivery_charge:%d\n",delivery_charge);
    int total_bill = washing_charge + delivery_charge ;
    printf("Total Bill:%d\n",total_bill);
} 
  return 0 ;
}

