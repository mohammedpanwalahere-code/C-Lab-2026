#include<stdio.h>
#include<limits.h>

int main(){
    int arr[8]={1,4,6,2,9,6,5};
    int present=INT_MIN,store;

    for(int i=0;i<=7;i++){
        if(arr[i]>present){
            store=present;
            present=arr[i];
        }

    }

    printf("%d is largest and 2nd is %d",present,store);
}
