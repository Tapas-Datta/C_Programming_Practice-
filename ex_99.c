#include<stdio.h>
int main () {
    int number[10];
    for ( int x = 0 ; x< 8 ; x++ ){
        printf("Enter the number serially: ");
        scanf("%d",&number[x]);
    }
    for ( int x = 0 ; x< 8 ; x++ ){
        printf("%d ",number[x]);
    }
    for ( int x = 7 ; x >= 0 ; x--){
        printf("%d ",number[x]);
    }
    for ( int x = 0 ; x < 8 / 2 ; x++){
        int temp = number[x];
        number[x] = number[7-x];
        number[7-x] = temp;
    }
    printf("\nReversed array:\n");
    for ( int x = 0 ; x < 8 ; x++){
        printf("%d ",number[x]);
    }
    return 0;

}