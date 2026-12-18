#include <stdio.h>
#include <string.h>

int main() {
    char word[100];
    printf("Enter the string: ");
    scanf(" %99[^\n]", word);
    int len = strlen(word);
    for (int i = 0; i < len; i++) {
        int count = 1;
        while (i + 1 < len && word[i] == word[i + 1]) {
            count++;
            i++;
        }

        printf("%c%d", word[i], count);
    }
    printf("\n");
    return 0;
}