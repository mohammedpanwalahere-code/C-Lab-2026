#include <stdio.h>

struct emp {
    int  no;
    char name[30];
    float pay;
};

int main() {
    struct emp employ[3], *p;
    
    p = employ;

    for(int i=0;i<3;i++){
        printf("Enter name :");
        scanf(" %[^\n]",&p->name);
        printf("Enter number:");
        scanf(" %d",&p->no);
        printf("Enter pay:");
        scanf(" %f",&p->pay);
        p++;
    }

    p = employ;

    for(int i=0;i<3;i++){
        printf("Name : %s\n Id : %d\n Pay : %f", p->name,p->no,p->pay);
        p++;
    }
}