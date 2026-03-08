#include <stdio.h>
#include <stdlib.h>

void transform(int *arr, int n) {
    int *pos = (int*)malloc(n * sizeof(int));
    int *neg = (int*)malloc(n * sizeof(int));
    int p_count = 0, n_count = 0, i, j, temp;

    // Separate positives and negatives
    for (i = 0; i < n; i++) {
        if (*(arr + i) > 0) {
            *(pos + p_count++) = *(arr + i);
        } else if (*(arr + i) < 0) {
            *(neg + n_count++) = *(arr + i);
        }
    }

    // Sort positives ascending
    for (i = 0; i < p_count - 1; i++) {
        for (j = 0; j < p_count - i - 1; j++) {
            if (*(pos + j) > *(pos + j + 1)) {
                temp = *(pos + j);
                *(pos + j) = *(pos + j + 1);
                *(pos + j + 1) = temp;
            }
        }
    }

    // Sort negatives descending
    for (i = 0; i < n_count - 1; i++) {
        for (j = 0; j < n_count - i - 1; j++) {
            if (*(neg + j) < *(neg + j + 1)) {
                temp = *(neg + j);
                *(neg + j) = *(neg + j + 1);
                *(neg + j + 1) = temp;
            }
        }
    }

    // Combine back to original array
    for (i = 0; i < p_count; i++) *(arr + i) = *(pos + i);
    for (j = 0; j < n_count; j++) *(arr + p_count + j) = *(neg + j);

    free(pos);
    free(neg);
}

int main() {
    int n, i, *arr;
    printf("Enter array size: ");
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) return 1;

    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", (arr + i));

    transform(arr, n);

    printf("Transformed array: ");
    for (i = 0; i < n; i++) printf("%d ", *(arr + i));

    free(arr);
    return 0;
}