# include<stdio.h>
int main (){
     int compartment_number[7];
     int passenger_number[7];
    for (int i = 0 ; i <7 ; i++){
        printf("Enter the compartment number: ");
        scanf("%d",&compartment_number[i]);
        for (int j = 0 ; j < i; j++ ){
            if (compartment_number[i] == compartment_number[j]){
                printf("The comparment number already exists");
                return 0 ;
            }
        }
        printf("number of passenger of each comppartment ");
        scanf("%d",&passenger_number[i]);
        if (passenger_number[i] < 0){
            printf("Passenger can not be negative");
            return 0 ;
        }
    }
    int total = 0;
    for ( int k = 0 ; k < 7 ; k++){
        total += passenger_number[k];
    }
    int count = 0 ;
    int count_1  = 0 ;
    int high_index = 0 ;
    int highest = passenger_number[0];
    for ( int k = 0 ; k < 7 ; k++){
        if (passenger_number[k] == 0){
        count += 1 ;
    }
    if (passenger_number[k] > 50){
        count_1 += 1 ;
    }
    if (passenger_number[k] > highest){
        highest = passenger_number[k];
        high_index = k ; 
    }
    }
    printf("Total passenger number is:%d\n",total);
    printf("Total empty compartment is%d\n",count);
    printf("Total compartment where passenger are more than 50:%d\n",count_1);
    printf("compartment number with the highest number of passengers%d\n",compartment_number[high_index]);
    return 0 ;
}