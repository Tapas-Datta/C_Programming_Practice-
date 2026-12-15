#include<stdio.h>
int main () {
    int row;
    int col ; 
    printf("Enter the rows number: ");
    scanf("%d",&row);
    printf("Enter the column number: ");
    scanf("%d",&col);
    int pixel_value[row][col]; 
    int total = 0 ;
    int dark = 0 ;
    int bright = 0 ;
    for(int x = 0 ; x < row ; x++){
        for(int y = 0 ; y < col ; y++){
            printf("Enter value [%d][%d]: ", x, y);
            scanf("%d",&pixel_value[x][y]);
            total += pixel_value[x][y];
            if (pixel_value[x][y] <0 || pixel_value[x][y] > 255){
                printf("That is not valid pixel");
                return 0;
            }
            if (pixel_value[x][y] >= 0 && pixel_value[x][y] <= 100){
                dark += 1;
            }
            else if (pixel_value[x][y] >= 200 && pixel_value[x][y] <= 255){
                bright += 1;
            }
        }
    
    }
    int count =(row * col);
    float average =(float)  total / count;
    printf("Total valuse is:%d\n",total);
    printf("total pixel is:%d\n",count);
    printf("The average is:%.2f\n",average);
    printf("Dark count is:%d\n",dark);
    printf("bright count is:%d\n",bright);

}