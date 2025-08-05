#include<stdio.h>
#include<stdlib.h>

int main() {
    int m, n, p, q, i, j, k;

    // Order of matrix A
    printf("Enter the number of rows and columns of matrix A: ");
    scanf("%d%d", &m, &n);

    // Order of matrix B
    printf("Enter the number of rows and columns of matrix B: ");
    scanf("%d%d", &p, &q);

    // Check if matrices can be multiplied
    if (n != p) {
        printf("The matrices cannot be multiplied\n");
        exit(0);
    }

    int a[m][n], b[p][q], c[m][q];

    // Read elements for matrix A
    printf("\nEnter %d elements for matrix A:\n", m * n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Read elements for matrix B
    printf("\nEnter %d elements for matrix B:\n", p * q);
    for (i = 0; i < p; i++) {
        for (j = 0; j < q; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Initialize resultant matrix C with zeros
    for (i = 0; i < m; i++) {
        for (j = 0; j < q; j++) {
            c[i][j] = 0;
        }
    }

    // Matrix multiplication logic
    for (i = 0; i < m; i++) {
        for (j = 0; j < q; j++) {  // Change p to q here
            for (k = 0; k < n; k++) {  // Use n here, as the inner loop runs n times
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    // Print elements of matrix A
    printf("The elements of matrix A (%dx%d):\n", m, n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%6d", a[i][j]);
        }
        printf("\n");
    }

    // Print elements of matrix B
    printf("The elements of matrix B (%dx%d):\n", p, q);
    for (i = 0; i < p; i++) {
        for (j = 0; j < q; j++) {
            printf("%6d", b[i][j]);
        }
        printf("\n");
    }

    // Print the resultant matrix C
    printf("The elements of resultant matrix C (%dx%d):\n", m, q);
    for (i = 0; i < m; i++) {
        for (j = 0; j < q; j++) {
            printf("%6d", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}
