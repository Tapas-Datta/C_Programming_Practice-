# include <stdio.h>
int main () {
    int num;
    int tracking;
    int package_weight;
    char product_name[100];
    int i ;
    int status;
    int distance;
    char x[100];
    printf("Enter how many times: ");
    scanf("%d",&num);
    for (i = 1 ; i<= num; i++) {
    printf("Enter your product name: ");
    scanf(" %99[^\n]",product_name);
    printf("Please,enter your tracking number:\n ");
    scanf("%d",&tracking);
    printf("please,enter your package weight\n");
    scanf("%d",& package_weight);
    if (package_weight <= 0){
        printf("Invalid weight");
        return 0 ;
    }
    printf("Enter the distance:\n ");
    scanf("%d",&distance);
        if (distance <= 0){
            printf("Invalid distance");
            return 0 ;
    }
    printf(" enter the Status: 1 = Delivered, 2 = In transiit, 3 = Returned");
    scanf("%d",&status);
    if (status == 1) {
    printf("Package delivered successfully\n");
}
else if (status == 2) {
    printf("Package is on the way\n");
}
else if (status == 3) {
    printf("Package returned to sender\n");
}
else {
    printf("Invalid status\n");
}
    
    printf("Name is:%s\n",product_name);
    printf("Tracking number is:%d\n",tracking);
    printf("theweight is:%d\n",package_weight);
    printf("status:%s\n",x);
    printf("Distance is: %d\n", distance);
}

    return 0 ;

}