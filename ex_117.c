#include<stdio.h>
void my_strcpy(char dest[], const char src[]){
    for ( int x = 0 ; src[x] != '\0' ; x++){
        dest[x] = src[x];
    }
    printf("Original string: %s\n",dest);
    printf("copy string: %s\n",src);

}
int main(){
    char source[50];
    char copy[50];

    printf("Enter your word here: ");
    scanf(" %49[^\n]",source);

    my_strcpy(copy, source);
    return 0;
}