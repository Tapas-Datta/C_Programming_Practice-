# include<stdio.h>
int my_strcmp(const char s1[], const char s2[]){
    for (int x = 0 ; s1[x] != '\0' ; x++){
        for (int y = 0 ; s2[y] != '\0' ; y++){
            if ( s1[x] == s2[y] ){
                return 2;
            }
            else if ( s1[x] > s2[y]){
                return 1 ;
            }
            else if ( s1[x] < s2[y]){
                return -1 ;
            }
        }
    }
    return 0 ;
}
int main () {
    char word[100];
    char word_1[100];
    printf("Enter the first word please: ");
    scanf(" %99[^\n]",word);
    printf("Enter the second word please: ");
    scanf(" %99[^\n]",word_1);
    int result = my_strcmp(word,word_1);
    if (result == 2){
        printf("equal");
    }
    else if (result == 1){
        printf("negative");
    }
    else{
        printf("positive");
    }
    return 0;
}