#include<stdio.h>
int main(){
    char text[200];
    printf("Enter the text: ");
    scanf(" %[^\n]",text);

    char *p = text;
    int space=0;
    int wspace=0;

    for(int i=0; *p!='\0';i++){

        space++;
        p++;
        if(*p != ' ') wspace++;
    }

    printf("With spaces = %d, without space = %d", space,wspace);
}