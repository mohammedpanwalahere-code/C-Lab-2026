#include<stdio.h>
struct student {
    int roll;
    char name[50];
    float marks;
};
void cal(struct student s[],int n){
    int found =0;
    for(int i=0; i<n;i++){
        if(s[i].marks> 500){
            printf("%s \n %d \n %f",s[i].name,s[i].roll, s[i].marks);
            found ++;
        }
    }
    if(found ==0) printf("No such found");
}

int main(){

    struct student s[10];

    for(int i =0; i<10;i++){

        printf("Enter name :");
        scanf(" %[^\n]", s[i].name);
        printf("Enter roll number:");
        scanf("%d", &s[i].roll);
        printf("Enter marks:");
        scanf("%f", & s[i].marks);
    }
    cal(s,10);
}