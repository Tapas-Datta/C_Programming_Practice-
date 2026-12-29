#include<stdio.h>
int main () {
    int number;
    printf("Enter how many number you. want to add: ");
    scanf("%d",&number);
    int number_list[number];
    for (int x = 0; x < number ; x++){
        printf("Enter the number serially: ");
        scanf("%d",&number_list[x]);
    }
        for (int x = 0; x < number ; x++){
            printf("Current number is:%d\n",number_list[x]);
        }
    for (int y = number -1 ; y >= 0 ; y--){
        printf("reversed number is:%d\n",number_list[y]);
    }
    return 0;
}