#include<stdio.h>
int main(){
    char text[200];
    printf("Enter the text: ");
    scanf(" %[^\n]",text);
    int j=0,i=0;
    for(i=0;text[i]!= '\0';i++){
        j++;
    }
    i=0;
    j--;
    while(i<j){
        int temp = text[i];
        text [i] = text[j];
        text[j] = temp;
        i++;
        j--;
    }
    printf("%s",text);
}