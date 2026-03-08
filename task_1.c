#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *arr;
    int max_idx = 0, min_idx = 0, temp;

    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input size.\n");
        return 1;
    }

    // Dynamic memory allocation
    arr = (int*)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Input elements
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i);
        scanf("%d", (arr + i));
    }

    // Find first max and last min
    for (i = 1; i < n; i++) {
        if (*(arr + i) > *(arr + max_idx)) {
            max_idx = i;
        }
        // Find LAST minimum (non-strict inequality)
        if (*(arr + i) <= *(arr + min_idx)) {
            min_idx = i;
        }
    }

    

    temp = *(arr + max_idx);
    *(arr + max_idx) = *(arr + min_idx);
    *(arr + min_idx) = temp;

    printf("\nTransformed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    // Free the allocated memory
    free(arr);
    
    return 0;
}