#include<stdio.h>
#include<string.h>
void count_vowels(char text[]){
    int count =0;
    int count_1 =0 ;
    for ( int x = 0 ; x < strlen(text) ; x++) {
        count_1 += 1 ;
        if(text[x] == 'a' || text[x] == 'A'){
            count += 1;
        }
        else if (text[x] == 'e' || text[x] == 'E'){
            count += 1;
        }
        else if (text[x] == 'i' || text[x] == 'I'){
            count += 1;
        }
        else if (text[x] == 'o' || text[x] == 'O'){
            count += 1;
        }
        else if (text[x] == 'u' || text[x] == 'U'){
            count += 1;
        }
    }
    printf("Total Length:%d\n",count_1);
    printf("Total Vowel:%d\n",count);
}
void count_digits(char text[]){
    int digit = 0;
        for ( int x = 0 ; text[x] != '\0'; x++) {
            if( text[x] >= '0' && text[x] <= '9'){
                digit += 1;
            }
        }
        printf("Total digit is:%d\n",digit);
}
int is_palindrome(char text[]){
    int y = strlen(text);
    for ( int x = 0 ; x < y /2 ; x++){
        if ( text[x] != text[ y - 1 -x]){
            printf("That is not palidrome: ");
            return 0;
        }
    }
    printf("that is palidrome: ");
    return 1;
}


int main () {
    char word[81];
    printf("Enter the word: ");
    scanf(" %80[^\n]",word);
    count_vowels(word);
    count_digits(word);
    is_palindrome(word);
    return 0 ;
}