#include <stdio.h>
#include <string.h>
int main () {
    int x;
    char name[100];
    char attendance[15];
    int y ;
    int count = 0 ;
    double percentage ;
    int attendance_list[5];
    for ( y = 0 ; y < 5 ; y++){
        count = 0;
         printf("Enter the name:");
         scanf(" %99[^\n]",name);
         for ( x= 0 ; x < 7 ; x++){
            printf("attendance either present or absent: ");
            scanf(" %14[^\n]",attendance);{
                if(strcmp(attendance , "present") == 0){
                    count += 1;

                }

                else if (strcmp(attendance , "absent") == 0){
                    count += 0;

                }
            }
        }
        percentage = (double)count / 7 * 100;
        printf("the name is:%s\n",name);
        printf("attendance percentage is%.2f\n", percentage);
     }

        return 0 ;
}