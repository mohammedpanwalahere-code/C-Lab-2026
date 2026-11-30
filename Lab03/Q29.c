#include<stdio.h>
int main(){
    char text[200];
    printf("Enter the text: ");
    scanf("%[^\n]",text);
    char copy[200];

    for(int i=0; text[i]!='\0';i++){
        copy[i] = text[i];
    }

    printf("%s has been copied success", copy);
}