#include<stdio.h>
int find_min(int number_list[], int size){
    int lowest = number_list[0];
    for( int x = 0 ; x < size ;x++){
        if (number_list[x] < lowest){
        lowest= number_list[x];
        }
    }
    return lowest;
}
int main (){
    int size;
    printf("Enter how many number you want to add: ");
    scanf("%d",&size);
    int number[size];
    for ( int y = 0 ; y < size ; y++){
        printf("Enter how many number: ");
        scanf("%d",&number[y]);
    }
    int x= find_min(number,size);
    printf("lowest is:%d",x);
    return 0;
}