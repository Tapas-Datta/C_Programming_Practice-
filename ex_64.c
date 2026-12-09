#include <stdio.h>
#include <string.h>
int main () {
    int number[7];
    int x ;
    int y;
    char name[20][7];
    char status[30][7];
    for ( x = 0 ; x < 7 ; x++){
        printf("Enter the food name:\n");
        scanf(" %19[^\n]",name[x]);
        printf("Enter the food status pending, complete,cancel:\n");
        scanf(" %29[^\n]",status[x]);
        if (strcmp(status[x], "pending") != 0 &&
            strcmp(status[x] , "complete") != 0 &&
            strcmp(status[x] , "cancel") != 0){
                printf("Please,choice a valid choice");
                return 0 ;
            }
        printf("enter the order id:\n");
        scanf("%d",&number[x]);
        for ( y = 0 ; y < x ; y++){
            if (number[x] == number[y]){
                printf("Enter the valid number ,please:");
                return 0 ;
            }
    }
    }
       int pending_count = 0;
       int complete_count = 0 ;
       int cancel_count = 0 ;
      for ( x = 0 ; x < 7 ; x++){
          if (strcmp(status[x], "pending") == 0 ){
            pending_count += 1;
          }
          if(strcmp(status[x], "complete")== 0){
            complete_count += 1 ;
          }
          if(strcmp(status[x], "cancel")== 0){
            cancel_count +=1 ;
          }
      }
    printf("Total pending order is:%d\n",pending_count);
    printf("Total completeorder is:%d\n",complete_count);
    printf("Total cancel order is:%d\n",cancel_count);
    return 0 ;
      
}
