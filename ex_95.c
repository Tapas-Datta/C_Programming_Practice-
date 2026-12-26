#include <stdio.h>
int main () {
    int a;
    char operator ;
    int b ;
    double result;

    printf("Enter the first number: ");
    scanf("%d",&a);
    printf("Enter your operator: ");
    scanf(" %c",&operator);
    printf("Enter  the second number: ");
    scanf("%d",&b);
    switch(operator){
    case '+':
        result = a + b;
        break ;
    case '-':
        result = a-b;
        break;
    case '*':
        result = a * b ;
        break ;
    case '/':
    if (b == 0) {
        printf("Cannot divide by zero!");
        return 0;
        }
        result = a / b;
        break;
    default:
    printf("operator is not valid: ");
    return 0 ;
    }
    printf("The result is:%.2f\n",result);
        
    return 0 ;
}