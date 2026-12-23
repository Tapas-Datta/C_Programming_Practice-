#include<stdio.h>
int main() {
    int number;
    printf("Enter how many times you want to check: ");
    scanf("%d",&number);
    int number_list[number];
    for (int x = 0 ; x <number ; x++){
        printf("Enter the numbe serially: ");
        scanf("%d",&number_list[x]);
    }
     printf("All numbers are:\n");
    for (int y = 0 ; y <number ; y++){
        printf("All number are:%d\n",number_list[y]);
    }
    return 0 ;
    }