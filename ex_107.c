#include<stdio.h>
float calculator(float a, float b, char operator){
    float result ;
    if (operator == '+'){
        result = a +b ;
    }
    else if (operator == '-'){
        result = a - b ;
    }
    else if (operator == '*'){
        result = a * b ;
    }
    else if (operator == '/'){
        if ( b== 0){
            printf("b can not be negative");
        }
        else{
            result = a / b ;
        }
    }
    return result;

}
int main () {
    float d;
    float e;
    char operator;
    printf("Enter the 1st number: ");
    scanf("%f",&d);
    printf("Enter the 2nd number: ");
    scanf("%f",&e);
    printf("Enter the operator: ");
    scanf(" %c",&operator);
    float final =calculator(d,e,operator);
    printf("the result is:%.2f",final);
    return 0;
}
