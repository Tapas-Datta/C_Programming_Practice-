#include<stdio.h>
#include<string.h>
int main(){
    char expression[100];
    char stack[100];
    int top = -1;
    int balanced = 1;
    printf("Enter the expression: ");
    scanf(" %99[^\n]", expression);
    int length = strlen(expression);
    for(int x = 0; x < length; x++){
        if(expression[x] == '(' || expression[x] == '{' || expression[x] == '['){
            top++;
            stack[top] = expression[x];
        }
        else if(expression[x] == ')' || expression[x] == '}' || expression[x] == ']'){
            if(top == -1){
                balanced = 0;
                break;
            }
            if((expression[x] == ')' && stack[top] == '(') ||
               (expression[x] == '}' && stack[top] == '{') ||
               (expression[x] == ']' && stack[top] == '[')){
                top--;
            }
            else{
                balanced = 0;
                break;
            }
        }
    }
    if(top != -1){
        balanced = 0;
    }
    if(balanced == 1){
        printf("Balanced Expression\n");
    }
    else{
        printf("Not Balanced\n");
    }
    return 0;
}