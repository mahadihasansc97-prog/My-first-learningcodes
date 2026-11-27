#include <stdio.h>

void identity(int size, int matrix[size][size]);
void display(int size, int matrix[size][size]);

int main() {
    int size;

    printf("Enter the size of the identity matrix:\n");
    scanf("%d", &size);

    int matrix[size][size];

    identity(size, matrix);

    printf("\nIdentity matrix:\n");
    display(size, matrix);

    return 0;
}

void identity(int size, int matrix[size][size]) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (i == j) {
                matrix[i][j] = 1;
            } else {
                matrix[i][j] = 0;
            }
        }
    }
}

void display(int size, int matrix[size][size]) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

