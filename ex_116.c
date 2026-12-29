#include<stdio.h>
void check(const char word[]){
    int upper = 0;
    int lower =0;
    int digit = 0;
    int space = 0;
    int special_character =0;
    for ( int x = 0 ; word[x] != '\0' ; x++){
        if ( word[x] >= 'A' && word[x] <= 'Z'){
            upper += 1;
        }
        else if ( word[x] >= 'a' && word[x] <= 'z'){
            lower += 1;
        }
        else if ( word[x] >= '0' && word[x] <= '9'){
            digit += 1;
        }
        else if ( word[x] >= ' '){
            space += 1;
        }
        else{
            special_character += 1;
        }

    }
    printf("Uppercase: %d\n",upper);
    printf("Lowercase: %d\n",lower);
    printf("Digits: %d\n",digit);
    printf("Spaces: %d\n",space);
    printf("Special characters: %d\n",special_character);
}
int main(){
    char sentence[100];
    printf("Enter your word: ");
    scanf(" %99[^\n]",sentence);
    check(sentence);
    return 0;
}
