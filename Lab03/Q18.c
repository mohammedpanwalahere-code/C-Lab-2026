#include<stdio.h>

void exchange(int *a , int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a,b;
    printf("Enter value of a and b " );
    scanf("%d %d", &a,&b);
    exchange(&a,&b);
    printf(" a = %d & b = %d", a,b);
}