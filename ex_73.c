#include <stdio.h>
#include<string.h>
int main () {
    int number; 
    printf("Enter how many slot you want to calculate:  ");
    scanf("%d",&number);
    if (number <= 0){
    printf("Invalid number");
    return 0;
}
    char slot_id[number][100];
    char rego [number][100];
    char vehicle_type[number][100];
    int parking_hour[number];
    int price ;
    int final_price[number];
    int bike_count =  0 ;
    for (int i = 0 ; i < number ; i++){
        printf("Enter the slot ID: ");
        scanf(" %99[^\n]", slot_id[i]);
        for (int j = 0 ; j < i ; j++){
            if (strcmp(slot_id[i],slot_id[j]) == 0 ){
                printf("slot id already exists: ");
                return 0 ;
            }
        }
        printf("Enter the regstration number: ");
        scanf(" %99[^\n]",rego[i]);
        printf("Enter your vehicle type: ");
        scanf(" %99[^\n]",vehicle_type[i]);
        if(strcmp(vehicle_type[i] ,"car") == 0){
            price = 5;
        }
        else if(strcmp(vehicle_type[i] ,"bike") == 0){
            price = 2;
            bike_count +=1 ;
        }
        else if(strcmp(vehicle_type[i] ,"truck") == 0){
            price = 8;
        }
        else{
            printf("Car type is not valid");
            return 0 ;
        }
        printf("Enter the parking hours: ");
        scanf("%d",&parking_hour[i]);
        if( parking_hour[i] <= 0){
            printf("Parking hours can not be negative: ");
            return 0;
        }
        final_price[i] = price * parking_hour[i]; 
        printf("you price is:%d\n",final_price[i]);
    }
    int total = 0 ;
    int index = 0;
    int highest = final_price[0];
     for (int k = 0 ; k < number ; k++){
        total += final_price[k];
        index = k;
        if (final_price[k] > highest){
        highest = final_price[k];
        index = k;
    }
     }

    printf("total bike is:%d\n",bike_count);
    printf("Total is:%d\n",total);
    printf("Highest paying reg num is :%s\n",rego[index]);
    printf("Highest paying slot id num is :%s\n",slot_id[index]);

    return 0 ;
}