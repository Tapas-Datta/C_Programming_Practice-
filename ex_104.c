#include<stdio.h>
int find_max(int number_list[],int size){
    int highest = number_list[0];

    for ( int y = 0; y < size ; y++){
        if (number_list[y] > highest){
            highest = number_list[y];
        }
    }
    return highest;
}

int main () {
    int k;
    printf("Enter the how many number you want to add:  ");
    scanf("%d",&k);
    int number_list_1[k];
    for(int m = 0 ; m < k ; m++){
        printf("Enter the numberr serially: ");
        scanf("%d",&number_list_1[m]);
    }
    int final = find_max( number_list_1,k);
    printf("The highest is:%d",final);
    return 0;
}
