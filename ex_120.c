#include<stdio.h>
int main (){
    char words[5][20];
    for (int x = 0; x < 5; x++){
        printf("Enter your word serially: ");
        scanf(" %19s", words[x]);
    }
    char max[20];
    char min[20];
    int max_length = 0;
    int min_length = 20;
    for (int x = 0; words[0][x] != '\0'; x++){
        max[x] = words[0][x];
        min[x] = words[0][x];
        max_length++;
    }
    min_length = max_length;
    max[max_length] = '\0';
    min[min_length] = '\0';
    for (int y = 1; y < 5; y++){
        int count = 0;
        for (int x = 0; words[y][x] != '\0'; x++){
            count++;
        }
        if (count > max_length){
            max_length = count;
            for (int x = 0; words[y][x] != '\0'; x++){
                max[x] = words[y][x];
            }
            max[max_length] = '\0';
        }
        if (count < min_length){
            min_length = count;

            for (int x = 0; words[y][x] != '\0'; x++){
                min[x] = words[y][x];
            }
            min[min_length] = '\0';
        }
    }
    printf("\nAll words:\n");
    for (int x = 0; x < 5; x++){
        printf("%s\n", words[x]);
    }
    printf("Maximum is: %s\n", max);
    printf("Minimum is: %s\n", min);
    printf("\nReverse order:\n");
    for (int x = 4; x >= 0; x--){
        printf("%s\n", words[x]);
    }

    return 0;
}