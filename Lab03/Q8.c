#include<stdio.h>
int main(){
    int arr[3][3],sum =0;
    printf("Enter 3X3 Matrix: ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
            sum += arr[i][j];
        }
    }
    printf("Sum is ---------> %d",sum);
}