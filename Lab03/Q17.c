#include<stdio.h>
#include<math.h>

void check(int a){
    int original, remainder, result = 0;
    
    original = a;
    while (original != 0) {
        remainder = original % 10;
        result += pow(remainder, 3);
        original = original/10;
    }
    
    if (result == a)
        printf("%d is an Armstrong number.\n", a);
    else{
        printf("%d is not an Armstrong number.\n", a);
    }
    
}
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    check(n);
}