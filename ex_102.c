#include<stdio.h>

int array_sum( int size ,int number_list[]){
    int total = 0;
    for ( int x =  0 ;  x < size ; x++){
        printf("Enter the number serially: ");
        scanf("%d",&number_list[x]);
        total += number_list[x];
    }
    return total;
}
int main() {
    int number_list[5];
    int final = array_sum(5, number_list);

    printf("Number list: ");
    for (int x = 0; x < 5; x++) {
        printf("%d ", number_list[x]);
    }

    printf("\nSum is: %d\n", final);
    return 0;
}