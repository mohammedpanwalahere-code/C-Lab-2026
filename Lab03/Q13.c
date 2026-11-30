#include<stdio.h>

int main(){
    int i=0;
    int arr[4]={1,2,3,4};
    int target = 5;
    for(i=0;i<4;i++){
        if(arr[i]==target){
            printf("Index is %d",i);
        }
        
    }
    if(i==4) printf("ELement not present");
}