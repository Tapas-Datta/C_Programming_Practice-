#include<stdio.h>
int main () {
    int number ;
    int count[5] = {0, 0, 0, 0, 0};
    for ( int x = 0 ; x < 20 ;x++){
    printf("Enter the number serially: ");
    scanf("%d",&number);
    if ( number <= 0 || number > 5){
        printf("that marks is not valid\n");
    }
    if ( number == 1 ){
        count[0] += 1 ;
    }
    else if (number == 2 ){
        count[1] += 1;
    }
    else if ( number == 3){
        count[2] += 1;
    }
    else if ( number == 4){
        count[3] += 1;
    }
    else if ( number == 5 ){
        count[4] += 1;
    }
    }
    printf("The measerment is:\n");
    for (int y = 0; y < 5; y++){
        printf("%d : %d\n", y + 1, count[y]);
    }
    return 0;
}