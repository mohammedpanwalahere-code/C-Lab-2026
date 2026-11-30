#include<stdio.h>

char vowels[5]={'a','e','i','o','u'};
void check(char c){

    for(int i=0;i<5;i++){
        if(c == vowels[i]){

            printf("Its vowel brother!!!!!!");
            return;
        }
    }

    printf("Not a vowel :(");

}
int main(){
    printf("Enter character to check:");
    char a;
    scanf("%c",&a);
    check(a);
}