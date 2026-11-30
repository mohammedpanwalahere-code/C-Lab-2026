#include<stdio.h>
int main(){
    int arr[9]={4,5,6,1,2,3,7,8,9};
    for(int i=0;i<8;i++){
        int min = arr[i];
        int storeidx=i;
        for(int j=i+1;j<9;j++){
            if(min>arr[j]){
                min = arr[j];
                storeidx=j;
            }
        }
        int temp = arr[storeidx];
        arr[storeidx]=arr[i];
        arr[i]=temp;
    }
    for(int k=0;k<9;k++){
        printf("%d",arr[k]);
    }
}