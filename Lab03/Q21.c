#include<stdio.h>
int ncr(int n , int r){

    if(r==0) return 1;
    if(r==1) return n;

    int ans = n*ncr(n-1,r-1)/r;

    return ans;

}

int main(){

    printf("%d", ncr(5,2));

}