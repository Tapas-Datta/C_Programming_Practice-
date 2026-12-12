#include <stdio.h>
#include<string.h>
int main (){
    int number ;
    printf("Enter how many bus stop things you want to calculate: ");
    scanf("%d",&number);
    char bus_stop_name[100][number];
    int boarding_number[number];
    int depart_number[number];
    for ( int x = 0 ; x < number ; x++){
        printf("Enter the bus stop name: ");
        scanf(" %99[^\n",bus_stop_name[x]);
        for ( int y = 0 ; y < x ; y++){
            if(strcmp(bus_stop_name[x],bus_stop_name[y]) == 0){
                printf("Bus stop are already there");
                return 0 ;
            }
        }
            printf("Enter how many passenger just boarding: ");
            scanf("%d",&boarding_number[y]);
            if (boarding_number[x] < 0){
                printf("Boarding number can not be negative: ");
            }
            printf("Enter how many passenger just leaving: ");
            scanf("%d",&depart_number[y]);

             if (depart_number[x] < 0){
                printf("depart  number can not be negative: ");
            }
            if (depart_number[y] > boarding_number[y]){
                printf("Invalid number");
            }
            int total_passenger = boarding_number[y] - depart_number[y];
            printf("Total passenfer now:%d\n",total_passenger);
    }
    int total_depart_passenger = 0 ;
    int total_boarding_passenger = 0;
    int highest = boarding_number[0];
    int high_index = 0 ;
     for ( int k = 0 ; k < number ; k++){
        total_boarding_passenger += boarding_number[k];
        if (boarding_number[k] > highest){
            highest = boarding_number[k];
            high_index = k ;
        }
        total_depart_passenger += depart_number[k];
     }
    int total = total_boarding_passenger - total_depart_passenger ; 
    printf("Total boarded:%d\n",total_boarding_passenger);
    printf("total departed:%d\n",total_depart_passenger);
    printf("total passenger after all stop is:%d\n",total);
    printf("Highest passenger boarded and the name of that is:%s\n",bus_stop_name[high_index]);

    return 0 ;
}
