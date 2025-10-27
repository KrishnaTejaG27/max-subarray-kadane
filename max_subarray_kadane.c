#include <stdio.h>
#include <limits.h>

/*
 * max_subarray_kadane.c
 * Finds the maximum contiguous subarray sum using Kadane's algorithm.
 */

int maxSubArray(int arr[], int n) {
    int max_ending_here = arr[0];
    int max_so_far = arr[0];

    for (int i = 1; i < n; i++) {
        if (max_ending_here + arr[i] < arr[i])
            max_ending_here = arr[i];
        else
            max_ending_here = max_ending_here + arr[i];

        if (max_so_far < max_ending_here)
            max_so_far = max_ending_here;
    }
    return max_so_far;
}

int main() {
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = maxSubArray(arr, n);
    printf("Input array: ");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n-1) printf(", ");
    }
    printf("\nMaximum subarray sum = %d\n", result);

    return 0;
}

