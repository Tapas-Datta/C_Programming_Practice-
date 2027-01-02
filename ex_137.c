#include<stdio.h>
const char * grade_classification(int marks){
    if (0 <= marks && marks <= 17){
        return "Fail";
    }
    else if (18 <= marks && marks <= 21){
        return "Suffiecent";
    }
    else if (22 <= marks && marks <= 24){
        return "Good";
    }
    else if (25 <= marks && marks <= 27){
        return "Very Good";
    }
    else if (28 <= marks && marks <= 30){
        return "Excellent";
    }
    else{
        return "Invalid Grade";
    }
}
int main () {
    int mark;
    printf("Enter the number: ");
    scanf("%d",&mark);
    printf("%s",grade_classification(mark));

    return 0 ;
}