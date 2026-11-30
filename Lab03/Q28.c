#include<stdio.h>
int main(){
    char text[200];
    printf("Enter the text: ");
    scanf("%[^\n]",text);

    int size=0;

    for(int i=0; text[i]!='\0';i++){
        size++;
    }

    printf("%d is the size bro",size);
}