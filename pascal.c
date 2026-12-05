#include <stdio.h>

int main() {
    int rows, i, j;
    int pascal[50][50];

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for (i = 0; i < rows; i++) {
        for (j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                pascal[i][j] = 1;
            } else {
                pascal[i][j] = pascal[i - 1][j - 1] + pascal[i - 1][j];
            }
            printf("%d ", pascal[i][j]);
        }
        printf("\n");
    }

    return 0;
}
