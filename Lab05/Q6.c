#include<stdio.h>
int main(){

    char text[200];
    printf("Enter the text: ");
    scanf(" %[^\n]",text);

    int space=0;

    char *p;
    p = text;
    int words=0;

    for(int i=0; *p != '\0';i++){

        if(*p == ' '){
        
            space =0;
        
        }
        else if(space ==0){
            words++;
            space=1;
        }
        p++;
    }

    printf("%d words", words);
}