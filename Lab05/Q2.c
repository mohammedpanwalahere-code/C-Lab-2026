#include <stdio.h>

int main(){
    int arr1[5] = {2,3,4,7,3};
    int arr2[5] = {5,6,7,8,9};

    int *p = arr1;
    int *q = &arr2[4];

    for(int i=0;i<5;i++){
        *q = *p;
        q--;
        p++;
    }

    q++;

    for(int i=0;i<5;i++){
        printf("%d",*q);
        q++;
    }
}