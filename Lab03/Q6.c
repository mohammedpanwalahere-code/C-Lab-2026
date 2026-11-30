#include<stdio.h>
int main(){
    int arr[9]={4,5,6,1,2,3,7,8,9};
    int n=9;
    for(int i =0;i<(n/2);i++){
        int temp =arr[i];
        arr[i]=arr[n-1-i];
        arr[n-i-1]=temp;

    }
    for(int k=0;k<n;k++){
        printf("%d",arr[k]);
    }
}