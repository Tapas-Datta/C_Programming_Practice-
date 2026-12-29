#include<stdio.h>  
int find_first(const int a[], int n, int value){
    for (int x = 0; x < n; x++){
    if(a[x] == value){
        return x;
    }
  }
  return -1;
}
int main () {
    int m ;
    int num;
    printf("Enter how many number you want to add");
    scanf("%d",&m);
    int number_list[m];
    for ( int y = 0 ; y < m; y++ ){
        printf("Enter the number serially: ");
        scanf("%d",&number_list[y]);
    }
    printf("Enter which number you want to search: ");
    scanf("%d",&num);
    int find = find_first(number_list, m, num);
    printf("Final: %d\n",find);
    return 0; 
}