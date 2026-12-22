#include<stdio.h>
int main () {
    int number;
    printf("Enter how many numebr you want to add: ");
    scanf("%d",&number);
    int binary_list[number];
    for ( int x = 0 ; x< number; x++){
        printf("Enter the binary number: ");
        scanf("%d",&binary_list[x]);
    }
    printf("All Number details are:\n");
    for ( int x = 0 ; x< number; x++){
    printf("%d\n",binary_list[x]);
    }
    return 0 ;
}