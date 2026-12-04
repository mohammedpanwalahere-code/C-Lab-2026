#include <stdio.h>
#include <string.h>

int main() {
    char s[20][50], temp[50];
    char (*p)[50] = s;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++){
        scanf(" %[^\n]", *(p + i));
    }

    for (i = 0; i < n - 1; i++){
        for (j = 0; j < n - 1 - i; j++){
            if (strcmp(*(p + j), *(p + j + 1)) > 0) {
                strcpy(temp, *(p + j));
                strcpy(*(p + j), *(p + j + 1));
                strcpy(*(p + j + 1), temp);
            }
        }
    }


    printf("\nSorted strings:\n");
    for (i = 0; i < n; i++){
        printf("%s\n", *(p + i));
    }
    
}