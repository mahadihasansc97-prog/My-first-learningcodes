#include <stdio.h>

void add(int rows, int cols, int A[rows][cols], int B[rows][cols], int C[rows][cols]);
void display(int rows, int cols, int matrix[rows][cols]);

int main() {
    int rows, cols;

    printf("Enter the number of rows and columns (m n):\n");
    scanf("%d %d", &rows, &cols);

    int A[rows][cols], B[rows][cols], C[rows][cols];

    printf("Enter the elements of matrix A:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter the elements of matrix B:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    add(rows, cols, A, B, C);

    printf("\nMatrix C (A + B):\n");
    display(rows, cols, C);

    return 0;
}

void add(int rows, int cols, int A[rows][cols], int B[rows][cols], int C[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void display(int rows, int cols, int matrix[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

