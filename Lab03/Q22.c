#include<stdio.h>
int max(int arr[]){

    int maxx = arr[0];

    for(int i=0;i<sizeof(arr)/4;i++){
        if(arr[i]>maxx) maxx = arr[i];
    }

    return maxx;
}

int main(){

    int arr1[3]= {1,3,2};

    printf(" Max is %d", max(arr1));

}