#include<stdio.h>
int main(){
    int number;
    printf("Enter how many number you want to add: ");
    scanf("%d",&number);
    int number_list[number];
    for (int x = 0 ; x < number ; x++){
        printf("Enter the number serailly: ");
        scanf("%d",&number_list[x]);
    }
    int total = 0;
    int maximum = number_list[0];
    int minimum = number_list[0];
    for ( int y = 0 ; y < number ; y++){
        total += number_list[y];
        if ( number_list[y] > maximum){
            maximum = number_list[y];
        }
        if (number_list[y] < minimum){
            minimum = number_list[y];
        }
    }
    printf("Original array: ");

for (int x = 0; x < number; x++){
    printf("%d ", number_list[x]);
}

printf("\n");
    float average = (float) total / number;
    printf("Total is:%d\n",total);
    printf("average is:%.2f\n",average);
    printf("maximum is:%d\n",maximum);
    printf("minimum is:%d\n",minimum);
    return 0;
}