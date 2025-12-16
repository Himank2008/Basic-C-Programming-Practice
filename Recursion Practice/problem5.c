#include <stdio.h>

// Recursive function to merge A and B into C
void merge(int A[], int B[], int C[], int n, int m, int i, int j, int k) {
    // Base case: if both arrays are finished
    if (i == n && j == m) {
        return;
    }

    // If A is exhausted, take from B
    if (i == n) {
        C[k] = B[j];
        merge(A, B, C, n, m, i, j + 1, k + 1);
    }
    // If B is exhausted, take from A
    else if (j == m) {
        C[k] = A[i];
        merge(A, B, C, n, m, i + 1, j, k + 1);
    }
    // If both have elements, take the smaller one
    else if (A[i] < B[j]) {
        C[k] = A[i];
        merge(A, B, C, n, m, i + 1, j, k + 1);
    }
    else {
        C[k] = B[j];
        merge(A, B, C, n, m, i, j + 1, k + 1);
    }
}

int main() {
    int n, m;

    printf("Enter number of elements in A: ");
    scanf("%d", &n);
    int A[n];
    printf("Enter sorted elements of A:\n");
    for (int i = 0; i < n; i++) scanf("%d", &A[i]);

    printf("Enter number of elements in B: ");
    scanf("%d", &m);
    int B[m];
    printf("Enter sorted elements of B:\n");
    for (int j = 0; j < m; j++) scanf("%d", &B[j]);

    int C[n + m]; // merged array

    merge(A, B, C, n, m, 0, 0, 0);

    printf("Merged Sorted Array:\n");
    for (int k = 0; k < n + m; k++) {
        printf("%d ", C[k]);
    }
    printf("\n");

    return 0;
}
