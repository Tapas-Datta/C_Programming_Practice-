#include <stdio.h>

int main () {
    int x;
    char stop_name[100];
    int boarding_paseenger;
    int leaving_paseenger;
    int current_passenger = 0;
    int total_passenger_boarded = 0;
    int total_passenger_leaving = 0;
    int board_list[5];

    for (x = 0; x < 5; x++) {
        printf("Enter the stop name: ");
        scanf(" %99[^\n]", stop_name);

        printf("Number of passengers boarding: ");
        scanf("%d", &boarding_paseenger);
        if (boarding_paseenger < 0){
            printf("Passenger can not be negative");
            return 0 ;
        }
        board_list[x]= boarding_paseenger;
        total_passenger_boarded += boarding_paseenger;

        printf("Number of passengers leaving: ");
        scanf("%d", &leaving_paseenger);
        if (leaving_paseenger < 0){
            printf("The passenger can not be negative");
            return 0 ;
        }
        total_passenger_leaving += leaving_paseenger;
        current_passenger += boarding_paseenger - leaving_paseenger;
        if (leaving_paseenger > current_passenger){
            printf("Not valid");
            return 0;
        }

        printf("Stop is: %s\n", stop_name);
        printf("Current passenger is: %d\n", current_passenger);

}
    int high = board_list[0];
    for (int y = 0 ; y <5 ; y++){
        if ( board_list[y] > high)
        high = board_list[y];
    }
    printf("Total passengers boarded:%d\n", total_passenger_boarded);
    printf("Total passengers leaving:%d\n", total_passenger_leaving);
    printf("The highest passenger was boarded:%d\n",high);
    printf("Final passengers on bus: %d\n", current_passenger);
return 0;
}