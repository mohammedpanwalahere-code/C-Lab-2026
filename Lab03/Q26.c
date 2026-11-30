#include<stdio.h>
int read(char t[]){
    int size=0;

    for(int i=0; t[i]!='\0';i++){
        size++;
    }

    return size;
}
int main(){
    char text[200];
    printf("Enter the text: ");
    scanf("%[^\n]",text);
    printf("Length = %d",read(text));
}