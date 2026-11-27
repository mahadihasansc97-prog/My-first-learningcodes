#include <stdio.h>

#define SIZE 3

void display(int matrix[SIZE][SIZE]);

int main() {
    int matrix[SIZE][SIZE];
    int i, j;

    printf("Enter 9 integers separated by space:\n");
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("the viwe:\n");
    display(matrix);

    return 0;
}

void display(int matrix[SIZE][SIZE]) {
    int i, j;
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

