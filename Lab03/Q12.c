#include<stdio.h>

int main()

{
    int matrix1[3][3],matrix2[3][3];

    printf("\nEnter 9 values: ");

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

     printf("\nEnter 9 values: ");

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d", &matrix2[i][j]);
        }
    }

    int matrix3[3][3]={0,0,0,0,0,0,0,0,0};

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            for(int k=0;k<3;k++){
                matrix3[i][j]+= matrix1[i][k]*matrix2[k][j];
            }
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",matrix3[i][j]);
        }
        printf("\n");
    }
}