# include<stdio.h>
int main () {
    int number_list[8];
    for ( int x = 0 ; x < 8 ;x++){
        printf("Enter the number serially: ");
        scanf("%d",&number_list[x]);
    }
    int total = 0 ;
    int minimum = number_list[0];
    int maximum = number_list[0];
    for ( int y = 0 ; y < 8 ; y++){
        printf("%d ",number_list[y]);
        total += number_list[y];
        if (number_list[y] > maximum){
            maximum = number_list[y];
        }
        if ( number_list[y] < minimum){
            minimum = number_list[y];
        }
    }
    double avg = (double)total / 10;
    printf("\nTotal is:%d\n",total);
    printf("average is:%.2f\n",avg);
    printf("maximum is:%d",maximum);
    printf("minimum is:%d",minimum);
    return 0;
}