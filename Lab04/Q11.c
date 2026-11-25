#include<stdio.h>
#include<string.h>
int main(){
    int n;
    printf("Enter the number of names:");
    scanf("%d", &n);
    char text[n][200];
    char temp[200];

    for(int i=0; i<n;i++){
        printf("Enter the name: ");
        scanf(" %[^\n]",text[i]);
    }

    for(int i=0;i <n;i++){
        for(int j=i+1;j<n;j++){
            if(strcmp(text[i],text[j])>0){
                strcpy(temp,text[i]);
                strcpy(text[i],text[j]);
                strcpy(text[j],temp);

            }
        }
    }

    for(int i=0; i<n;i++){
        printf(" Name %d :\n ",i+1);
        printf("%s\n",text[i]);
    }
}