#include<stdio.h>

int length(char a[]){
    int size=0;

    for(int i=0; a[i]!='\0';i++){
        size++;
    }
    return size;
}
int main(){
    char text1[200];
    printf("Enter the text: ");
    scanf(" %[^\n]",text1);
    char text2[200];
    printf("Enter the second text: ");
    scanf(" %[^\n]",text2);

    for(int i = length(text1),j=0;text2[j]!= '\0';i++,j++){
        text1[i]=text2[j];
    }

    printf(" string is %s", text1);
}