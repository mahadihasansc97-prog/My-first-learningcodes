#include <stdio.h>

int num(int n, int matrix[n][n]);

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

    if (num(n, matrix)) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}

int num(int n, int matrix[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                return 0;
            }
        }
    }
    return 1;
}

