#include <stdio.h>

int sum(int n, int matrix[n][n]);

int main() {
    int n;

    printf("Enter the size of the matrix (n, where n must be an odd number):\n");
    scanf("%d", &n);

    int matrix[n][n];

    printf("Enter the elements of the %d x %d matrix:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int sumx = sum(n, matrix);
    printf("\nSum: %d\n", sum);

    return 0;
}

int sum(int n, int matrix[n][n]) {
    int sumx = 0;

    for (int j = 0; j < n; j++) {
        sumx += matrix[0][j];
    }

    for (int j = 0; j < n; j++) {
        sumx += matrix[n-1][j];
    }

    for (int i = 1; i < n-1; i++) {
        sumx += matrix[i][i];
    }

    for (int i = 1; i < n-1; i++) {
        sumx += matrix[i][n-i-1];
    }

    sumx += matrix[n/2][n/2];

    return sumx;
}

