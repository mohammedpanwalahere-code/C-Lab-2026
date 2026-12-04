#include <stdio.h>

int main(){

    int n;

    printf("Enter a number :");
    scanf("%d", &n);

    int *p;
    p = &n;

    int sqr = (*p) * (*p);
    int cbe = (*p) * (*p) * (*p);

    printf("The sqaure is %d and the cube is %d", sqr,cbe);
}