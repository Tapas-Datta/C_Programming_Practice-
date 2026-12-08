// Problem 62: Hotel Room Cleaning Management System
# include<stdio.h>
# include<string.h>
int main () {
    int room_number[6];
    char room_status[10][6];
    int count_dirty = 0;
    int count_clean = 0;
    for (int x = 0 ; x < 6 ; x++){
        printf("Enter the room number: ");
        scanf("%d",&room_number[x]);
        for (int y = 0; y < x; y++){
            if (room_number[x] == room_number[y]){
                printf("Room number already exists");
                return 0;
            }
        }
        printf("Enter your cleaning status: ");
        scanf("%9s", room_status[x]);
        if (strcmp(room_status[x], "dirty") != 0 &&
            strcmp(room_status[x], "clean") != 0) {
            printf("Room status is not valid\n");
            return 0;
        }
    }
    for (int x = 0 ; x < 6 ; x++){
        if(strcmp(room_status[x], "dirty") == 0){
            count_dirty += 1;
        }
        else if(strcmp(room_status[x] , "clean") == 0) {
            count_clean += 1 ;
        }

    }
      
    printf("Total clean room is:%d\n",count_clean);
    printf("Total dirty room is:%d\n",count_dirty);
        if (count_clean > count_dirty ){
            printf("Total clean room is more then count dirty and number is:%d\n",count_clean);
        }
        else if (count_clean < count_dirty ){
            printf("Total dirty room is more than clean: %d\n",count_dirty);
        }
        else {
            printf("Clean and dirty rooms are equal\n");
        }

    return 0 ;

}