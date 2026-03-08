#include <stdio.h>
#include <stdlib.h>

int main() {
    int **matrix;
    int n, i, j, choice;
    int first_zero = -1, last_neg = -1;
    int sum = 0;

    printf("Enter the size of the square matrix (n x n): ");
    scanf("%d", &n);

    // Dynamic memory allocation for 2D array
    matrix = (int**)malloc(n * sizeof(int*));
    if (matrix == NULL) {                          // ✅ NULL kontrolü eklendi
        printf("Memory allocation error!\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        matrix[i] = (int*)malloc(n * sizeof(int));
        if (matrix[i] == NULL) {                   // ✅ Her satır için NULL kontrolü
            printf("Memory allocation error!\n");
            for (j = 0; j < i; j++) free(matrix[j]);
            free(matrix);
            return 1;
        }
    }

    // Input elements
    printf("Enter elements of the matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("matrix[%d][%d] = ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Search first 0 in main diagonal\n");
        printf("2. Search last negative in main diagonal\n");
        printf("3. Calculate sum between first 0 and last negative\n");
        printf("4. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                first_zero = -1;
                for (i = 0; i < n; i++) {
                    if (matrix[i][i] == 0) {
                        first_zero = i;
                        break;
                    }
                }
                if (first_zero != -1)
                    printf("First 0 found at position [%d][%d]\n", first_zero, first_zero);
                else
                    printf("No 0 found in main diagonal.\n");
                break;

            case 2:
                last_neg = -1;
                for (i = 0; i < n; i++) {
                    if (matrix[i][i] < 0) {
                        last_neg = i;
                    }
                }
                if (last_neg != -1)
                    printf("Last negative found at position [%d][%d]\n", last_neg, last_neg);
                else
                    printf("No negative element found in main diagonal.\n");
                break;

            case 3:
                if (first_zero == -1 || last_neg == -1) {
                    printf("Error: Search for both first 0 and last negative first.\n");
                } else if (first_zero == last_neg) {
                    printf("No elements between them (same position).\n");
                } else {
                    sum = 0;
                    int start = (first_zero < last_neg) ? first_zero : last_neg;
                    int end   = (first_zero > last_neg) ? first_zero : last_neg;

                    // ✅ DÜZELTME: start+1 ve end-1 (uç noktalar hariç)
                    for (i = start + 1; i < end; i++) {
                        sum += matrix[i][i];
                    }
                    printf("Sum of diagonal elements BETWEEN positions %d and %d: %d\n",
                           start, end, sum);
                }
                break;

            case 4:
                for (i = 0; i < n; i++) {
                    free(matrix[i]);
                }
                free(matrix);
                matrix = NULL;   // ✅ Dangling pointer önlemi
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}