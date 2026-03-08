#include <stdio.h>
#include <stdlib.h> // Required for malloc and free

int main() {
    int **ptr;
    int k, n, i, j;

    printf("Input rows: ");
    scanf("%d", &k);
    printf("Input columns: ");
    scanf("%d", &n);

    // 1. Dynamic memory allocation for the 2D array
    ptr = (int**) malloc(k * sizeof(int*));
    if (ptr == NULL) return -1; // Memory check

    for (i = 0; i < k; i++) {
        ptr[i] = (int*) malloc(n * sizeof(int));
    }

    

    // 2. Entering elements into the array
    printf("Enter array elements:\n");
    for (i = 0; i < k; i++) {
        for (j = 0; j < n; j++) {
            printf("ptr[%d][%d] = ", i, j);
            scanf("%d", &ptr[i][j]);
        }
    }

    // 3. Outputting the main diagonal (where row index == column index)
    printf("\nMain diagonal elements:\n");
    for (i = 0; i < k; i++) {
        for (j = 0; j < n; j++) {
            if (i == j) { 
                printf("%d ", ptr[i][j]);
            }
        }
    }
    printf("\n");

    // 4. Freeing the allocated memory
    for (i = 0; i < k; i++) {
        free(ptr[i]);
    }
    free(ptr);

    return 0;
}