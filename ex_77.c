# include <stdio.h>
int main () {
    int car_list[7];
    int total = 0 ;
    int count = 0 ;
    int count_1 = 0 ;
    int high = car_list[0];
    int index = 0 ;
        for ( int x = 0 ; x < 7 ; x++){
        printf("Enter the car number each road: ");
        scanf("%d",&car_list[x]);
        total +=car_list[x];
        if (car_list[x] < 0 ){
            printf("Car number can not be negative");
            return 0 ;
        }
        if (car_list[x] > 50) {
            count += 1;
        }
         if (car_list[x] < 10) {
            count_1 += 1;
        }
        if ( car_list[x] > high){
            high = car_list[x];
            index = x;
        }
    }
    float  average = (double) total / 7 ; 
    printf("Total car in the road is:%d\n",total);
    printf("Average number car in the road is:%.2f\n",average);
    printf("More than 50 cars:%d\n",count);
    printf("lessthan 10 cars:%d\n",count_1);
    printf("Highest number car%d and road number is:%d\n",high,index);
    return 0 ;
}