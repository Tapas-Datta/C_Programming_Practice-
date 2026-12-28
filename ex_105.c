#include<stdio.h>
int count_even(int number_list[], int size){
    int count= 0;
for ( int y = 0 ; y < size ; y++){
    if ( number_list[y] % 2== 0){
        count += 1;
    
}
    return count;
}
}
int main () {
    int k;
    printf("Enter how many times you want to add in the list: ");
    scanf("%d",&k);
    int number_list_1[k];
    for(int m = 0 ; m < k ; m++){
        printf("Enter the numberr serially: ");
        scanf("%d",&number_list_1[m]);
    }
    int final = count_even( number_list_1,k);
    printf("The highest is:%d",final);
    return 0;

}