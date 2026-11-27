#include <stdio.h>

void display(int n, int matrix[n][n]);

int main() {
    int n;

    printf("Enter the size of the matrix (n):\n");
    scanf("%d", &n);

    int matrix[n][n];

    printf("Enter the elements of the %d x %d matrix:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nthe view:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    display(n, matrix);

    return 0;
}

void display(int n, int matrix[n][n]) {
    printf("\nmajor clculation: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", matrix[i][i]);
    }

    printf("\nMinor clculTION: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", matrix[i][n - i - 1]);
    }
    printf("\n");
}

