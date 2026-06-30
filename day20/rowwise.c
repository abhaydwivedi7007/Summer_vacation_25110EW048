#include <stdio.h>

int main() {
    int a[10][10], row, col, i, j, sum;

    printf("Enter number of rows: ");
    scanf("%d", &row);

    printf("Enter number of columns: ");
    scanf("%d", &col);

    printf("Enter the elements of the matrix:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nRow-wise sums are:\n");

    for(i = 0; i < row; i++) {
        sum = 0;
        for(j = 0; j < col; j++) {
            sum += a[i][j];
        }
        printf("Sum of Row %d = %d\n", i + 1, sum);
    }

    return 0;
}