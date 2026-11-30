#include<stdio.h>

void check(int a){
    int reversed = 0, lastd, original;
    
    original = a;
    while (a != 0) {
        lastd = a % 10;
        reversed = reversed * 10 + lastd;
        a /= 10;
    }
    
    if (original == reversed)
        printf("%d is a palindrome.\n", original);
    else
        printf("%d is not a palindrome.\n", original);
    
}

int main(){
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    check(n);

}