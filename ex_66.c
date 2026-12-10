# include<stdio.h>
# include<string.h>

int main () {
    int x;
    char flight_id[100][7];
    char destination_city[100][7];
    int passengers_number[7];
    char flight_status[100][7];

    for ( x = 0 ; x < 7 ; x++){
        printf("Enter the flight ID: ");
        scanf(" %99[^\n]",flight_id[x]);

        for (int y = 0 ; y < x ; y++){
            if (strcmp(flight_id[x], flight_id[y]) == 0){
                printf("Duplicate id id not aceeept ");
                return 0;
            }
        }

        printf("Enter the destination city: ");
        scanf(" %99[^\n]",destination_city[x]);

        printf("Enter how many passenger do you have? ");
        scanf("%d",&passengers_number[x]);

        if (passengers_number[x] < 0){
            printf("Passenger number can not be negative");
            return 0 ;
        }

        printf("Enter the flight status between on-time, delayed, cancelled: ");
        scanf(" %99[^\n]",flight_status[x]);

        if (strcmp(flight_status[x],"on-time") != 0 &&
            strcmp(flight_status[x], "delayed") != 0 &&
            strcmp(flight_status[x], "cancelled") != 0){
                printf("Your flight status is niot valid");
                return 0 ;
        }
    }

    int total = 0 ;

    for ( int z = 0 ; z < 7 ; z++){
        total += passengers_number[z];
    }

    int on_time_count = 0 ;
    int delay_count = 0 ;
    int cancel_count = 0 ;

    for (int z = 0 ; z < 7 ; z++){
        if (strcmp(flight_status[z],"on-time") == 0){
            on_time_count += 1 ;
        }
        if (strcmp(flight_status[z],"delayed") == 0){
            delay_count += 1 ;
        }
        if (strcmp(flight_status[z],"cancelled") == 0){
            cancel_count += 1 ;
        }
    }

    int highest = passengers_number[0];
    int high_index = 0;

    for (int z = 0 ; z < 7 ; z++){
        if (passengers_number[z] > highest){
            highest = passengers_number[z];
            high_index = z;
        }
    }

    printf("Total delay is:%d\n",delay_count);
    printf("Total cancel  is:%d\n",cancel_count);
    printf("Total ontime is:%d\n",on_time_count);
    printf("Total nnumber is:%d\n",total);
    printf("Flight ID: %s\n", flight_id[high_index]);
    printf("Destination: %s\n", destination_city[high_index]);

    return 0;
}