#include <stdio.h>
int is_palindrome(const char s[]){
    int length = 0;
    for (int x = 0 ; s[x] != '\0' ; x++){
        length += 1;
    }
      for (int x = 0; x < length; x++){
        for (int y = length - 1 - x; y == length - 1 - x; y--){
            if (s[x] != s[y]){
                return 1;
            }
        }
    }
    return 0;
}

int main(){
    char text[100];
    printf("Enter the word here: ");
    scanf(" %99[^\n]",text);
    int result = is_palindrome(text);
    if ( result == 1){
        printf("word is not palidrome");
    }
    else{
        printf("word is palidrome");
    }
    return 0 ;
}