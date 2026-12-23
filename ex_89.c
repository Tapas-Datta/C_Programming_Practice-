#include<stdio.h>
int main(){
    int number;
    int position;
    printf("Enter the number: ");
    scanf("%d",&number);
    printf("Enter the bit position: ");
    scanf("%d",&position);
    if(number < 0 || position < 0 || position >= 31){
        printf("Invalid input");
        return 0;
    }
    printf("\nOriginal number: %d\n",number);
    printf("Original binary: ");
    for(int x = 30; x >= 0; x--){
        printf("%d", (number >> x) & 1);
    }
    printf("\n");
    int bit = (number >> position) & 1;
    printf("Bit at position %d: %d\n",position,bit);
    int set = number | (1 << position);
    int clear = number & ~(1 << position);
    int toggle = number ^ (1 << position);
    printf("\nAfter Set Bit: %d\n",set);
    printf("After Clear Bit: %d\n",clear);
    printf("After Toggle Bit: %d\n",toggle);
    printf("\nSet Binary: ");
    for(int x = 30; x >= 0; x--){
        printf("%d", (set >> x) & 1);
    }
    printf("\nClear Binary: ");
    for(int x = 30; x >= 0; x--){
        printf("%d", (clear >> x) & 1);
    }
    printf("\nToggle Binary: ");
    for(int x = 30; x >= 0; x--){
        printf("%d", (toggle >> x) & 1);
    }
    printf("\n");
    return 0;
}