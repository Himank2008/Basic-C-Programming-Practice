#include <stdio.h>
#include <stdlib.h> // for abs()

// Recursive function to print difference matrix
void abs_diff_matrix(int arr[], int n, int size) {
    // Print current row with padding zeros
    for (int i = 0; i < size; i++) {
        if (i < n)
            printf("%d ", arr[i]);
        else
            printf("0 ");
    }
    printf("\n");

    // Base case: stop when one element left
    if (n == 1)
        return;

    int diff[n - 1]; // next row has one less element

    // Compute absolute differences
    for (int i = 0; i < n - 1; i++) {
        diff[i] = abs(arr[i + 1] - arr[i]);
    }

    // Recursive call for next row
    abs_diff_matrix(diff, n - 1, size);
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nGenerated %dx%d Matrix:\n", n, n);
    abs_diff_matrix(arr, n, n);

    return 0;
}
