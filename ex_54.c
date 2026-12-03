# include <stdio.h>
int main () {
    int number[8];
    int x;
    int y;
    for ( x = 0 ; x < 8 ;  x++){
        printf("Enter the numebr: ");
        scanf("%d",&number[x]);
    }
    int max = number[0];
    for ( x = 0 ; x < 8 ;  x++){
        if (number[x] > max){
            max = number[x];
        }
    }
    int second_max = number[0];
        for ( x = 0 ; x < 8 ;  x++) {
            if (number[x] > second_max && number[x] < max)
            second_max = number[x];
               
    }
    if ( second_max == max){
        printf("No second largest distinct number found.");
    }
    else{printf("The Second max is:%d\n",second_max);

    }
    printf("The max number is :%d\n",max);
    
    return 0 ;

}