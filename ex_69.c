# include <stdio.h>
int main () {
    int weekly_list[7];
    for (int i  = 0 ; i < 7 ; i++){
        printf("Enter your electricy consumption");
        scanf("%d",&weekly_list[i]);
        if (weekly_list[i] < 0 ){
            printf("Consumption list can not be negative: ");
            return 0 ;
        }
    }
    int total_consumption = 0 ;
    int count = 0 ;
    int count_1 = 0 ;
    int highest = weekly_list[0];
    int lowest = weekly_list[0];
    int high_index = 0;
    int low_index = 0 ;
    for (int z = 0 ; z < 7 ; z++){
        total_consumption += weekly_list[z];
        if (weekly_list[z] > 10){
            count += 1;
        }
        if (weekly_list[z] < 5){
            count_1 += 1;
        }
        if (weekly_list[z] > highest){
            highest = weekly_list[z];
            high_index = z;
        }
        if (weekly_list[z] ><lowest){
            lowest = weekly_list[z];
            low_index = z;
        }
    }
    float average = (float) total_consumption / 7 ;
    printf("Total consumption:%d\n",total_consumption);
    printf("average consumption:%.2f\n", average );
    printf("Consumption more than 10kwh:%d\n",count);
    printf("Consumption less than 5kwh:%d\n",count_1);
    printf("Highest use day number is:%d\n",high_index + 1);
    printf("Lowest use day number is:%d\n",low_index + 1);
   
    return 0 ;


}