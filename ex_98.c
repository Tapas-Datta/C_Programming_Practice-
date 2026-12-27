#include<stdio.h>
int main (){
    int number[10];
    int total = 0 ;
    double average ;
    for ( int x = 0 ; x < 10 ; x++){
        printf("Enter the number serially: ");
        scanf("%d",&number[x]);
    }
    int high = number[0];
    int low = number[0];

    for ( int x = 0 ; x < 10 ; x++){
        total += number[x];
        if ( high < number[x] ){
            high = number[x];
        }
        if ( low > number[x]){
            low = number[x];
        }
        printf("%d ",number[x]);
    }
    average = (double) total / 10;
    printf("total:%d\n",total);
    printf("Average:%2f\n",average);
    printf("Highest is:%d\n",high);
    printf("lowest is:%d\n",low);
    return 0;
}