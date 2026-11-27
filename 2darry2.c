#include <stdio.h>

void displayr(int row, int col, int matrix[row][col]);
void displayc(int row, int col, int matrix[row][col]);

int main() {
    int row, col;

    printf("Enter the number of rows and columns (m n):\n");
    scanf("%d %d", &row, &col);

    int matrix[row][col];

    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nthe view:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nrow-wise: ");
    displayr(row, col, matrix);

    printf("\ncolum-wise: ");
    displayc(row, col, matrix);

    return 0;
}

void displayr(int row, int col, int matrix[row][col]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", matrix[i][j]);
        }
    }
    printf("\n");
}

void displayc(int row, int col, int matrix[row][col]) {
    for (int j = 0; j < col; j++) {
        for (int i = 0; i < row; i++) {
            printf("%d ", matrix[i][j]);
        }
    }
    printf("\n");
}
