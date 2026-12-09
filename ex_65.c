#include <stdio.h>
#include <string.h>
int main() {
    int student_id[7];
    int x ; 
    char name[30][7];
    int borrow_number_boooks[7];
    for( x = 0 ; x < 7 ; x++ ) {
        printf("enter your student ID: ");
        scanf("%d",&student_id[x]);
            for( int y = 0 ; y < x ; y++ ) {
                if (student_id[x] == student_id[y]){
                printf("Enter the valid the number");
                return 0 ;
            }
            }
        printf("enter your student name: ");
        scanf(" %29[^\n]",name[x]);
        printf("How many book you want to borrow: ");
        scanf("%d",&borrow_number_boooks[x]);
        if (borrow_number_boooks[x] < 0){
            printf("Enter the valid numebr: ");
            return 0 ;
        } 
       }
    int total = 0;
    for( x = 0 ; x < 7 ; x++ ) {
        total += borrow_number_boooks[x];
    }
    int high = borrow_number_boooks[0];
    int high_index = 0;
    for( x = 0 ; x < 7 ; x++ ) {
            if (borrow_number_boooks[x] >high ){
            high = borrow_number_boooks[x];
            high_index = x;
        }
        }
     printf("Total borrow books is:%d\n",total);
     printf("Highest boook borrow number is:%d\n",high);
     printf("Highest book borrow student name is:%s\n",name[high_index]);
printf("Highest book borrow student number is:%d\n",student_id[high_index]);
    return 0 ;
}