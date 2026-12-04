#include <stdio.h>
#include <stdlib.h>

int** allocateMatrix(int rows, int cols) {
    int **mat = (int **)malloc(rows * sizeof(int *));
    if (mat == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    for (int i = 0; i < rows; i++) {
        *(mat + i) = (int *)malloc(cols * sizeof(int));
        if (*(mat + i) == NULL) {
            printf("Memory allocation failed!\n");
            exit(1);
        }
    }
    return mat;
}

void inputMatrix(int **mat, int rows, int cols, char name) {
    printf("Enter elements for Matrix %c (%dx%d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", (*(mat + i) + j));
        }
    }
}

void printMatrix(int **mat, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", *(*(mat + i) + j));
        }
        printf("\n");
    }
}

void freeMatrix(int **mat, int rows) {
    for (int i = 0; i < rows; i++) {
        free(*(mat + i));
    }
    free(mat);
    
}

int main() {
    int r1, c1, r2, c2;

    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Error: Matrix multiplication not possible! Columns of A must equal rows of B.\n");
        return 1;
    }
    int **A = allocateMatrix(r1, c1);
    int **B = allocateMatrix(r2, c2);
    int **result = allocateMatrix(r1, c2);

    inputMatrix(A, r1, c1, 'A');
    inputMatrix(B, r2, c2, 'B');

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            *(*(result + i) + j) = 0;
            for (int k = 0; k < c1; k++) {
                *(*(result + i) + j) += (*(*(A + i) + k)) * (*(*(B + k)+j));
            }
        }
    }
    printf("\nProduct of Matrix A and Matrix B:\n");
    printMatrix(result, r1, c2);
    freeMatrix(A, r1);
    freeMatrix(B, r2);
    freeMatrix(result, r1);

    return 0;
}
