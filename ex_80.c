#include <stdio.h>
int main(){
    int number;
    printf("Enter how many number you want to add: ");
    scanf("%d",&number);
    int number_list[number];
    for ( int x = 0 ; x<number ; x++){
        printf("Enter the number serailly: ");
        scanf("%d",&number_list[x]);
    printf("the all number is:%d\n",number_list[x]);
    }
    int total =  0 ;
    int count = 0 ;
    int new_list[number];
     for ( int y = 0 ; y <number ; y++){
        int temp = number_list[y];
        int reverse = 0;
        total +=number_list[y];
        count += 1;
        while (temp > 0){
            int rem = temp %10;
            reverse = reverse * 10 + rem;
            temp /= 10 ;
        }
        new_list[y] = reverse;
    }
       for (int z = 0; z < number; z++){
         printf("%d ", new_list[z]);
        }
        printf("total is:%d\n",total);
        printf("total count is:%d\n",count);
        return 0 ;
     }