#include<stdio.h>
int main () {
    int time;
    int array[100];
    int new_array[100];
    int n =0;
    printf("Enter how many times you want to: ");
    scanf("%d",&time);
    if (time < 1 || time > 100){
        printf("Invalid input");
        return 0;
    }
    for ( int x = 0 ; x < time ; x++){
        printf("Enter the number serially: ");
        scanf("%d",&array[x]);
    }
    for ( int x = 0 ;  x < time ; x++){
        if ( x == 0 || array[x] != array[x-1]){
            new_array[n] = array[x];
            n += 1;;
        }
    }
    printf("New array is: ");
    for (int x = 0; x < n; x++) {
        printf("%d ", new_array[x]);
    }
    printf("\n");
    return 0;
}