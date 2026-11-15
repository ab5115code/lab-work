#include <stdio.h>

int main() {
    int r1, c1, r2, c2;

    printf("Enter rows and columns for 1st matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for 2nd matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Error! Columns of 1st matrix must equal rows of 2nd matrix.\n");
        return 1;
    }

    int arr1[r1][c1], arr2[r2][c2], mult[r1][c2];

    printf("\nEnter elements of the 1st array:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &arr1[i][j]);
        }
    }

    printf("\nEnter elements of the 2nd array:\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &arr2[i][j]);
        }
    }

    printf("\nProduct of the two arrays:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            mult[i][j] = 0; 
            for (int k = 0; k < c1; k++) {
                mult[i][j] += arr1[i][k] * arr2[k][j];
            }
            printf("%d\t", mult[i][j]);
        }
        printf("\n");
    }

    return 0;
}
