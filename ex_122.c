#include<stdio.h>
int multiplication_table(int number){
    for (int x = 1 ; x <= 10 ; x++){
        printf("%d * %d = %d\n",number,x,(number * x));
    }
    return 0;
}
int main() {
    int number_1;
    printf("Enter a number: ");
    scanf("%d", &number_1);
    multiplication_table(number_1);
    return 0;
}



#include<stdio.h>
int validation(int number){
    while (1){
        printf("Enter the positive number: ");
        scanf("%d",&number);
        if (number <= 0){
            printf("Invalid value. Try again.\n");
        }
        else{
            printf("Accepted: %d\n",number);
            break;
        }
    }
    return 0;
}
int main() {
    int number_1;
    printf("Enter a number: ");
    scanf("%d", &number_1);
    validation(number_1);
    return 0;
}





#include<stdio.h>
int digits(int number){
    int reminder ;
    int final = 0 ;
    while (number > 0){
        reminder = number % 10 ;
        final = final * 10 + reminder;
        number = number / 10;
    }
    return final;
}
int main() {
    int number_1;
    printf("Enter a number: ");
    scanf("%d", &number_1);
    int reverse = digits(number_1);
    printf("reverse is:%d",reverse);
    return 0;
}


#include <stdio.h>
int  prime_test(int number){
    if ( number <= 1){
        printf("The number is not valid ");
        return 0;
    }
    if ( number > 2){
        for ( int x = 2 ; x <= number / x ;x++){
            if ( number % x == 0){
                printf("that is not prime");
            }
        }
    }
    else{
        printf("that is not prime");
    }
    return 0 ;
}
int main() {
    int number_1;
    printf("Enter a number: ");
    scanf("%d", &number_1);
    prime_test(number_1);
    return 0;
}