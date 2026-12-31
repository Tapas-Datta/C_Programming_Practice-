
#include<stdio.h>

int main(){
    int a[] = {4, 7, 1, 9, 3, 8};
    printf("Original array: ");

    for (int x = 0; x < 6; x++){
        printf("%d ",a[x]);
    }
    printf("\nReverse order: ");
    for (int y = 5; y >= 0; y--){
        printf("%d ",a[y]);
    }
    for (int z = 0; z < 6 / 2; z++){
        int temp = a[z];
        a[z] = a[5 - z];
        a[5 - z] = temp;
    }
    printf("\nReversed array: ");

    for (int k = 0; k < 6; k++){
        printf("%d ",a[k]);
    }
    return 0;
}
