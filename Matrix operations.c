#include <stdio.h>
// Function to input a matrix
void inputMatrix(int rows, int cols, int matrix[10][10]) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}
// Function to display a matrix
void displayMatrix(int rows, int cols, int matrix[10][10]) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}
// Function for matrix addition
void addMatrix(int rows, int cols, int A[10][10], int B[10][10], int C[10][10]) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}
// Function for matrix multiplication
void multiplyMatrix(int r1, int c1, int r2, int c2,
                    int A[10][10], int B[10][10], int C[10][10]) {
    int i, j, k;

    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            C[i][j] = 0;
            for(k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}
// Function to find transpose
void transposeMatrix(int rows, int cols, int A[10][10], int T[10][10]) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            T[j][i] = A[i][j];
        }
    }
}

int main() {
    int A[10][10], B[10][10], C[10][10], T[10][10];
    int r1, c1, r2, c2;

    // Matrix Addition
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter elements of Matrix A:\n");
    inputMatrix(r1, c1, A);

    printf("Enter elements of Matrix B (same order):\n");
    inputMatrix(r1, c1, B);

    addMatrix(r1, c1, A, B, C);

    printf("\nMatrix Addition Result:\n");
    displayMatrix(r1, c1, C);

    // Matrix Multiplication
    printf("\nEnter rows and columns for Matrix A: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter rows and columns for Matrix B: ");
    scanf("%d%d", &r2, &c2);

    if(c1 != r2) {
        printf("Matrix multiplication not possible!\n");
    } else {
        printf("Enter elements of Matrix A:\n");
        inputMatrix(r1, c1, A);

        printf("Enter elements of Matrix B:\n");
        inputMatrix(r2, c2, B);

        multiplyMatrix(r1, c1, r2, c2, A, B, C);

        printf("\nMatrix Multiplication Result:\n");
        displayMatrix(r1, c2, C);
    }

    // Transpose
    printf("\nEnter rows and columns for Matrix: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter elements of Matrix:\n");
    inputMatrix(r1, c1, A);

    transposeMatrix(r1, c1, A, T);

    printf("\nTranspose of Matrix:\n");
    displayMatrix(c1, r1, T);

    return 0;
}