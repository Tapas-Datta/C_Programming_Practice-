# include <stdio.h>
int main () {
    int x;
    int num[5];
    for (x= 0 ; x < 5 ; x++) {
        printf("Enter the number: ");
        scanf("%d",&num[x]);
    }
    printf("max and second number are\n");
    int max = num[0];
    for (x= 0 ; x < 5 ; x++) {
        if (num[x] > max){
            max = num[x];
        }
    }
    int second_max = num[0];

for (x = 0; x < 5; x++) {

    if (num[x] > max) {
        second_max = max;
        max = num[x];
    }
    else if (num[x] > second_max && num[x] < max) {
        second_max = num[x];
    }
}

    printf("The max is:%d\n",max);
    printf("The second max is:%d\n",second_max);
    return 0 ;
  

}