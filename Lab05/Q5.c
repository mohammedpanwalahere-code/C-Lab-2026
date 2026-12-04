#include <stdio.h>

int main(){
    int arr1[5] = {2,3,4,7,3};

    int *p = arr1;
    int maxx = *p;
    for(int i=0;i<5;i++){
        if(*p > maxx) maxx = *p;
        p++;
    }

    printf("%d is the max", maxx);
}