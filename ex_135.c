#include<stdio.h>
#include<string.h>
double average(int scores[], int n){
    double avg ;
    int total = 0;
    for ( int x = 0 ; x< n ; x++){
        total += scores[x];
    }
    avg = (double) total / n ;
    return avg;

}
int maximum(int scores[], int n){
    int highest = scores[0];
        for ( int x = 0 ; x< n ; x++){
            if ( scores[x]  > highest){
                highest = scores[x];
            }
        }
        return highest ;
}
int minimum(int scores[], int n){
    int lowest = scores[0];
        for ( int x = 0 ; x< n ; x++){
            if ( scores[x]  < lowest){
                lowest = scores[x];
            }
        }
        return lowest ;
}

int count_passed(int scores[], int n){
    int passed= 0 ;
    for ( int x = 0 ; x< n ; x++){
        if (scores[x] >= 18){
            passed += 1;
        }
     }
     return passed ;
}
void print_reverse(int scores[], int n){
    printf("Original array: ");
      for ( int x = 0 ; x< n ; x++){
        printf(" %d",scores[x]);
      }
      printf("reverse are: ");
      for ( int y = n - 1; y >= 0 ; y--){
        printf(" %d",scores[y]);
      }
}
int main(){
    char name[80];
    int m;
    printf("enter the name: ");
    scanf("%79[^\n]", name);
    printf("Enter how many marks you want to add: ");
    scanf("%d",&m);
    if (m < 1 || m > 20){
        printf("Invalid input");
        return 0;
    }
    int score_array[m];
    for ( int k = 0 ; k < m ; k++){
        printf("Enter the marks between 0 to 30: ");
        scanf("%d",&score_array[k]);
        if ( score_array[k] < 0 || score_array[k] > 30){
            printf("marks can not be less than 0 or more than 30");

        }
    }
    printf("Name is:%s\n",name);
    printf("average is:%.2f\n",average(score_array,m));
    printf("maximum is:%d\n",maximum(score_array , m));
    printf("minimum is:%d\n",minimum(score_array , m));
    printf("total passed is:%d\n",count_passed(score_array , m));
    print_reverse(score_array,m);

    return 0 ;
}
