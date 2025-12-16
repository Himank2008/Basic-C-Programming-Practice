#include <stdio.h>
#include <stdbool.h>

// Recursive helper to check subset sum
bool canPartitionRec(int A[], int n, int sum)
{
    if (sum == 0)
        return true;
    if (n == 0 && sum != 0)
        return false;

    // If last element is greater than sum, skip it
    if (A[n - 1] > sum)
    {
        return canPartitionRec(A, n - 1, sum);
    }

    // Check including or excluding current element
    return canPartitionRec(A, n - 1, sum) ||
           canPartitionRec(A, n - 1, sum - A[n - 1]);
}

// Main function to check equal subset partition
bool canBeSplit(int A[], int n)
{
    int totalSum = 0;
    for (int i = 0; i < n; i++)
        totalSum += A[i];

    // If total sum is odd, can't split equally
    if (totalSum % 2 != 0)
        return false;

    // Find subset with half of total sum
    return canPartitionRec(A, n, totalSum / 2);
}

// Test
int main()
{
    int A[] = {1, 5, 11, 5};
    int n = sizeof(A) / sizeof(A[0]);

    if (canBeSplit(A, n))
        printf("Array can be split into two subsets with equal sum.\n");
    else
        printf("Array cannot be split into two subsets with equal sum.\n");

    return 0;
}
