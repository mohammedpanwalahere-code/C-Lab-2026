#include<stdio.h>

struct book
{
    char name[50];
    int pages;
    char author[50];
};

void display( struct book b){

    printf(" Name : %s\n Pages : %d\n Author : %s\n", b.name,b.pages,b.author);

}
int main(){

    struct book yo;
    printf("Enter book name:");
    scanf(" %[^\n]", &yo.name);
    printf("Enter author name:");
    scanf(" %[^\n]", &yo.author);
    
    printf("Enter pages:");
    scanf(" %d", &yo.pages);

    display(yo);

    
}