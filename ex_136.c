#include<stdio.h>
void number_checker(int number){
    if ( number > 0 ){
        printf("That is positive");
    }
    else if ( number < 0){
        printf("that is negative: ");
    }
    else {
        printf("that is zero: ");
    }
}

int main () {
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    number_checker(number);
    return 0 ;
}


#include<stdio.h>
const char *even_or_odd(int number){
    if (number % 2 == 0){
        return "Even";
    }
    else{
        return "Odd" ;
    }
}
const char *divisible_by_5(int number){
    if ( number % 5 == 0){
        return "divisible by 5";
    }
    else{
        return "Not divisible by 5";
    }
}
  int main () {
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    printf("%s\n", even_or_odd(number));
    printf("%s\n", divisible_by_5(number));
    return 0;
}


#include<stdio.h>
const char *number_checker(int number){
    if ( number >= 10 && number <= 20){
        return "Inside";
    }
    else{
        return "Outside";
    }
}
int main () {
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    printf("That number is:%s\n",number_checker(number));
}