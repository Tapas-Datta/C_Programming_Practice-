#include<stdio.h>
int main () {
    int number;
    printf("Enter your number,please: ");
    scanf("%d",&number);
    if (number % 2 == 0){
        printf("That number is even\n: ");
    }
    else{
        printf("That number is odd\n");
    }
    if (number %5 == 0){
        printf("%d is divisible by 5.\n", number);
    }
    else{
        printf("%d is not devisible by 5.\n",number); 
    }
    return 0 ;
}