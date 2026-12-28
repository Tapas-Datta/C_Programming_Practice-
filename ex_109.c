#include<stdio.h>

int check_character(char character){
    if (character >= 'A' && character <= 'Z'){
        return 1;
    }
    else if (character >= 'a' && character <= 'z'){
        return 2;
    }
    else if (character >= '0' && character <= '9'){
        return 3;
    }
    else{
        return 4;
    }
}
int main (){
    char character;
    printf("Enter a character: ");
    scanf(" %c",&character);
    int result = check_character(character);
    if (result == 1){
        printf("Uppercase letter");
    }
    else if (result == 2){
        printf("Lowercase letter");
    }
    else if (result == 3){
        printf("Digit");
    }
    else{
        printf("Special character");
    }
    return 0;
}