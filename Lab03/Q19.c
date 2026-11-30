#include<stdio.h>
void fibonacci(int n){

    int c;
    int a=1,b=1;;
        

    for (int i = 1; i <= n; i++) {
        c = a + b;
        printf("%d ", a);
        a = b;
        b = c;
    }

    
    
}
int main(){
    
    fibonacci(15);
}