#include <stdio.h>

int maxDifference(int arr[], int n) {
    if (n < 2) return 0; 

    int min_elem = arr[0];
    int max_diff = arr[1] - arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] - min_elem > max_diff)
            max_diff = arr[i] - min_elem;
        if (arr[i] < min_elem)
            min_elem = arr[i];
    }
    return max_diff;
}

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int result = maxDifference(arr, n);
    printf("Maximum difference is: %d\n", result);

    return 0;
}