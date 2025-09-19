#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max_idx = 0, min_idx = 0;
    for(i = 1; i < n; i++) {
        if(arr[i] > arr[max_idx])
            max_idx = i;
        if(arr[i] < arr[min_idx])
            min_idx = i;
    }

    int temp = arr[max_idx];
    arr[max_idx] = arr[min_idx];
    arr[min_idx] = temp;

    printf("Array after interchanging largest and smallest:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}