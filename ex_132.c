#include<stdio.h>
void print_statistics(int values[], int n){
    int total = 0;
    int maximum = values[0];
    int minimum = values[0] ;
    int count =0;
    for ( int x = 0 ; x < n ; x++){
        total += values[x];
        if ( values[x] > maximum){
            maximum = values[x];
        }
        if ( values[x] < minimum){
            minimum =values[x];
        }
    }
    float avg =(float) total / n ;
     for ( int y = 0 ; y < n ; y++){
        if ( values[y] > avg){
            count += 1;
        }

     }
    printf("Total is:%d\n",total);
    printf("average is:%.2f\n",avg);
    printf("Highest is:%d\n",maximum);
    printf("lowest is:%d\n",minimum);
    printf("Above average:%d",count);

}
int main () {
    int time;
    int array[100];
    printf("Enter how many times you want to: ");
    scanf("%d",&time);
    if (time < 1 || time > 100){
        printf("Invalid input");
        return 0;
    }
    for ( int x = 0 ; x< time ; x++){
        printf("Enter the number serially: ");
        scanf("%d",&array[x]);
    }
    print_statistics(array,time);
    return 0;
}
