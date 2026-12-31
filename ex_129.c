
#include<stdio.h>
void my_strcpy(const char src[], char dest[]){
    int x = 0;
    for (x = 0; src[x] != '\0'; x++){
        dest[x] = src[x];
    }
    dest[x] = '\0';

}
int main () {
    char word[100];
    printf("Enter the word please: ");
    scanf(" %99[^\n]",word);
    char copy[100];
    my_strcpy(word, copy);
    printf("Original array is: %s\n",word);
    printf("Copied array is: %s\n",copy);
    return 0;
}
