#include<stdio.h>
int main(){
    int arr[3][3];
    printf("Enter 3X3 Matrix");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max= arr[0][0],min =max;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if (arr[i][j]>max) {
                max = arr[i][j];
            }
            else if(arr[i][j]<min){
                min = arr[i][j];
            }
        }
    }
    printf("Minimum element is %d and Max is %d", min,max);

}