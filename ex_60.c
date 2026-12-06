// Hospital Patient Management System

#include <stdio.h>
int main () {
    int x ;
    char name[100];
    int age;
    int room_number;
    int treatment_cost;
    int all_treatment[5];
    int count = 0;
    for ( x = 0 ; x <5 ; x++){
        printf("Enter your name: ");
        scanf(" %99[^\n]",name);
        printf("Enter your age:");
        scanf("%d",&age);
        if (age <= 0 ){
            printf("Age can not be negative");
            return 0 ;
        }
        if (age > 60){
            count +=1;
        }
        printf("Enter your room number: ");
        scanf("%d",&room_number);
        if (room_number <= 0 ){
            printf("Room Number have to be positive");
            return 0 ;
        }
        printf("Enter your treatment cost: ");
        scanf("%d",&treatment_cost);
        if (treatment_cost < 0){
            printf("Treatment cost can not be negative: ");
            return 0 ;
        }
        all_treatment[x] = treatment_cost;
    }
    int high = all_treatment[0];
    int total = 0;
    for (int y = 0 ; y < 5 ; y++){
        total += all_treatment[y];
        if ( all_treatment[y] > high){
            high = all_treatment[y];
        }
    
    }


    printf("Total Cost is:%d\n",total);
    printf("highest cost is%d\n",high);
    printf("More than 60 years old people:%d\n",count);
    return 0 ;
}
