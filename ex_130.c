#include<stdio.h>
int is_palindrome(const char s[]){
    int y = 0;

    for ( int x = 0 ; s[x] != '\0' ; x++){
        y++;
    }
    for ( int x = 0 ; x < y / 2 ; x++){
        if ( s[x] != s[y - 1 - x]){
            return 0;
        }
    }
    return 1;
}
int main () {
    char word[100];
    printf("Enter the word please: ");
    scanf(" %99[^\n]",word);
    if (is_palindrome(word)){
        printf("That is palindrome");
    }
    else{
        printf("That is not palindrome");
    }
    return 0;
}