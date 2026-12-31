#include<stdio.h>
void count_character(const char word[]){
    int uppercase = 0;
    int lowercase = 0;
    int digit = 0;
    int space = 0 ;
    int special_character = 0 ;
    for ( int x = 0 ; word[x] != '\0' ; x++){
        if (word[x] >= 'A' && word[x] <= 'Z'){
            uppercase += 1;
        }
        else if ( word[x] >= 'a' && word[x] <= 'z'){
            lowercase += 1;
        }
        else if ( word[x] >= '0' && word[x] <= '9'){
            digit += 1;
        }
        else if ( word[x] == ' '){
            space += 1;
        }
        else {
            special_character += 1;
        }
    }
    printf("Total Uppercase is: %d\n",uppercase);
    printf("Total Lowercase is: %d\n",lowercase);
    printf("Total digit is: %d\n",digit);
    printf("Total space is: %d\n",space);
    printf("Total  special_character is: %d\n",special_character);
}
int main () {
    char letter[100];
    printf("Enter the word here please: ");
    fgets(letter, sizeof(letter), stdin);
    count_character(letter);
    return 0;
}