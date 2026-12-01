# include <stdio.h>
#include <string.h>
int main () {
    char username[16];
    printf("Enter the user name: ");
    scanf("%15[^\n]",username);
    if (6 > username && username >15 ){
        printf("Not enough");
        return 0;
    }
    if (6 <= username && username <= 15  ) {
        print("Valid");
    }
    else{
        printf("Not Valid");
    }
    return 0 ;
}