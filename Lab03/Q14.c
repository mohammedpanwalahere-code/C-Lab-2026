#include<stdio.h>

int main(){
    int arr[5]={1,2,4,3,4};
    int target;
    printf("Enter Target:");
    scanf("%d",&target);
    int count =0;

    for(int i=0;i<5;i++){
        if(arr[i]==target) count++;
    }

    printf("Frequency is %d",count);
    
}