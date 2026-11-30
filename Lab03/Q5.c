#include<stdio.h>
int main(){
    int n=9;
    int arr[9]={4,5,6,1,2,3,7,8,9};
    for(int i =0;i<9;i++){
        int swap =0;
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                swap =1;
            }
        }
        if(swap ==0) break;
    }
    for(int k=0;k<n;k++){
        printf("%d",arr[k]);
    }

}