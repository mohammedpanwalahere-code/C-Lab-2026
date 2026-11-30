#include<stdio.h>
int main(){
    char text1[200];
    printf("Enter the text: ");
    scanf(" %[^\n]",text1);
    char text2[200];
    printf("Enter the second text: ");
    scanf(" %[^\n]",text2);
    bool check = true;

    for(int i=0; text1[i]!='\0' || text2[i]!='\0';i++){
        if(text1[i] !=text2[i]){
            check = false;
            printf("The strings are not equal");
            break;
        }
    }

    if(check==true) printf("Strings are equal");


}