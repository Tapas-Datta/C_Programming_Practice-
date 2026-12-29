#include<stdio.h>
int my_strcmp(const char s1[], const char s2[]){
for ( int x  =  0 ; s1[x] != '\0' ; x++){
    for (int y = 0 ; s2[y] != '\0'; y++){
        if ( s1[x] < s2[y]){
            return -1;
        }
        else if ( s1[x] > s2[y]){
            return 1;
        }
    }
}
return 0 ;
}
int main(){
    char first_word[100];
    char second_word[100];
    printf("Enter the first word here: ");
    scanf(" %99[^\n]",first_word);
    printf("Enter the second word: ");
    scanf(" %99[^\n]",second_word);
    int result = my_strcmp(first_word,second_word);
    if ( result == 0){
        printf("0");
    }
    else if ( result == 1){
        printf("positive");
    }
    else{
        printf("negative");
    }
    return 0;
}