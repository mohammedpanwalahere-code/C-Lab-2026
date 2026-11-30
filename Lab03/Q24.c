#include<stdio.h>

struct book
{
    char name[50];
    int pages;
    char author[50];
};

void display( struct book *b){

    printf(" Name : %s\n Pages : %d\n Author : %s\n", b->name,b->pages,b->author);

}

void read( struct book *b){

    printf("Enter book name:");
    scanf(" %[^\n]", b->name);
    printf("Enter author name:");
    scanf(" %[^\n]", b->author);
    
    printf("Enter pages:");
    scanf("%d", b->pages);

}
int main(){

    struct book yo;
    read(&yo);
    display(&yo);

    
}