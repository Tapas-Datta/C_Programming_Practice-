#include<stdio.h>
int main () {
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    for ( int x = 1 ; x <= number ; x++){
        printf("%d\n",x);
    }
    for (int x = number ; x >= 1 ;x--){
        printf("%d\n",x);
    }

    return 0 ;
}