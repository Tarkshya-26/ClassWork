#include <stdio.h>

int main() {
    int arr1[] = {1, 3, 5, 7};
    int arr2[] = {2, 4, 6, 8, 10};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int merged[size1 + size2];

    int i = 0, j = 0, k = 0;

    
    for (k = 0; k < size1 + size2; k++) {
        if (i < size1 && (j >= size2 || arr1[i] <= arr2[j])) {
            merged[k] = arr1[i];
            i++;
        } else {
            merged[k] = arr2[j];
            j++;
        }
    }

    
    printf("Merged sorted array: ");
    for (k = 0; k < size1 + size2; k++) {
        printf("%d ", merged[k]);
    }

    return 0;
}


