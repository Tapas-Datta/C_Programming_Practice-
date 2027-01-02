#include<stdio.h>
double nomral_calculator(double a, double b, char operator){
    double result ;
    switch(operator){
        case '+':{
            result = a + b;
            break ;
        }
        case '-':{
            result = a -b;
            break ;
        }
        case '*':{
            result = a * b;
            break ;
        }
        case '/':{
            if ( b == 0){
                printf("Divisible by zero is not possible: ");
                return 0 ;
            }
            else {
                result = a / b;
                break ;
            }
        }
        default:
        printf("Invalid operator");
        return 0;
    }
    return result ;
}
int main () {
    double a;
    double b ;
    char operator_1 ;
    printf("Enter first number: ");
    scanf("%lf",&a);
    printf("Enter second number: ");
    scanf("%lf",&b);
    printf("Enter the operator_1: ");
    scanf(" %c",&operator_1);
    printf("%.2f",nomral_calculator(a,b,operator_1));
    return 0 ;
}