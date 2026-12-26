# include <stdio.h>
int main () {
    int number ; 
    printf("Enter the number between [10, 20]: ");
    scanf("%d",&number);
    if(number < 10 ||  number > 20){
        printf("That number is not in the interval: ");
        return 0;
    }
    else{
        printf("That number is in the interval: ");
    }
    return 0 ;
}