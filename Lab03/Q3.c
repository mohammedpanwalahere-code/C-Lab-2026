#include<stdio.h>
int main(){
    int arr1[5],arr2[5],arr[5];
    for(int i =1;i<=5;i++){
        printf("Enter value of element %d for array 1:",i);
        scanf("%d",&arr1);
    }
    for(int i =1;i<=5;i++){
        printf("Enter value of element %d for array 2:",i);
        scanf("%d",&arr1);
    }
    printf("Swapping...........................\n");
    for(int i =1;i<=5;i++){

        int temp = arr1[i];
        arr1[i]=arr2[i];
        arr2[i]=temp;

    }
    printf("-----------------------Successfully Done-----------------------");
}