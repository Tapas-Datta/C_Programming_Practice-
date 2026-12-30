#include<stdio.h>
int n_loop(int number){
    for ( int x = 1 ; x <= number ; x++){
        printf("The loop is till your number is:%d\n",x);
    }
    return 0;
}
int main () {
    int num;
    printf("Enter the number to see the loop: ");
    scanf("%d",&num); 
    n_loop(num);
    return 0;
}


#include<stdio.h>
float calculator(char operator, float a, float b){
    float result;
    switch(operator){
        case '+':
        result = a + b;
        break ;
        case '-':
        result = a - b;
        break;
        case '*':
        result = a * b;
        break;
        case '/':{
        if ( b == 0){
            printf("Zero is not possible");
            return 0;
        }
        else{
            result = a / b;
            break;
        }
    }
    }
    return result ;
}
int main () {
    float c;
    float d ;
    char operator_1 ;
    printf("Enter the 1st number: ");
    scanf("%f",&c);
    printf("Enter the second number: ");
    scanf("%f",&d);
    printf("Enter the operator: ");
    scanf(" %c",&operator_1);
    float final =calculator (operator_1,c,d);
    printf("The result is:%.2f",final);
    return 0;

}

#include<stdio.h>
const char* grade_calculator(int marks){
    const char* grade;
    if (marks < 0 || marks > 30){
        printf("the marks is invalid");
        return "Invalid grade";
    }
    if (marks <= 17){
        grade = "Fail";
    }
    else if (marks <= 21){
        grade = "Sufficent";
    }
    else if ( marks <= 24){
        grade = "Good";
    }
    else if ( marks <=27 ){
        grade = "Very Good";
    }
    else {
        grade = "Excellent";
    }
    return grade ;
}
int main () {
    int number;
    printf("Enter how many student marks you want to check: ");
    scanf("%d",&number);
    int marks_1;
    for (int x = 0; x < number; x++){
        printf("Enter the marks serially: ");
        scanf("%d",&marks_1);  
        printf("the marks is:%s\n",grade_calculator(marks_1));
    }
    return 0;
}


#include <stdio.h>
void number_check(int number) {
    const char *result;
    const char *final;
    if (number % 2 == 0)
        result = "Even";
    else
        result = "Odd";
    if (number % 5 == 0)
        final = "is divisible by 5";
    else
        final = "is not divisible by 5";
    printf("%d is %s and %s\n", number, result, final);
}
int main() {
    int number_1;
    printf("Enter a number: ");
    scanf("%d", &number_1);
    number_check(number_1);
    return 0;
}


#include<stdio.h>
int sum(int number){
    int total= 0;
    for ( int x = 1 ; x <= number ; x++){
        total += x;
    }
    return total;
}
int main() {
    int number_1;
    printf("Enter a number: ");
    scanf("%d", &number_1);
    int final = sum(number_1);
    printf("The sum is:%d\n",final);
    return 0;
}