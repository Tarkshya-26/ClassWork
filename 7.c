#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *arr, sum = 0.0, avg;

    printf("Enter the size of the array (n): ");
    scanf("%d", &n);

    arr = (float *)malloc(n * sizeof(float));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d values:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    avg = sum / n;
    printf("Average of %d values: %.2f\n", n, avg);

    arr = (float *)realloc(arr, (n + 10) * sizeof(float));
    if (arr == NULL) {
        printf("Memory reallocation failed.\n");
        return 1;
    }

    printf("Enter 10 more values:\n");
    for (i = n; i < n + 10; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    avg = sum / (n + 10);
    printf("Average of %d values: %.2f\n", n + 10, avg);

    free(arr);
    return 0;
}