#include <stdio.h>
#include <stdlib.h>

int main() {
    int **ptr;
    int rows, cols, i, j;

    // Input dimensions
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // 1. Dynamic memory allocation for rows
    ptr = (int**) malloc(rows * sizeof(int*));
    
    // 2. Dynamic memory allocation for columns in each row
    for (i = 0; i < rows; i++) {
        *(ptr + i) = (int*) malloc(cols * sizeof(int));
    }

    

    // 3. Inputting elements using pointer notation
    printf("Enter the elements of the array:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", (*(ptr + i) + j));
        }
    }

    // 4. Outputting only the odd elements
    printf("\nOdd elements in the array:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            // Check if element is odd
            if (*(*(ptr + i) + j) % 2 != 0) {
                printf("%d ", *(*(ptr + i) + j));
            }
        }
        printf("\n");
    }

    

    for (i = 0; i < rows; i++) {
        free(*(ptr + i));
    }
    free(ptr);

    return 0;
}