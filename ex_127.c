#include<stdio.h>
int my_strlen(const char s[]){
    int count = 0 ;
    for ( int x = 0; s[x] != '\0' ; x++){
        count += 1 ;
    }
    return count;
}
int main () {
    char word[100];
    printf("Enter the word please: ");
    scanf(" %99[^\n]",word);
    int final = my_strlen(word);
    printf("The length is:%d",final);
    return 0 ;
}