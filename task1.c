#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *arr;
    int max_idx = 0, min_idx = 0, temp;

    printf("Dizi boyutunu girin: ");
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));

    if (arr == NULL) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Eleman %d: ", i);
        scanf("%d", (arr + i));
    }

    

    for (i = 1; i < n; i++) {
        if (*(arr + i) > *(arr + max_idx)) {
            max_idx = i;
        }
        if (*(arr + i) <= *(arr + min_idx)) {
            min_idx = i;
        }
    }

    temp = *(arr + max_idx);
    *(arr + max_idx) = *(arr + min_idx);
    *(arr + min_idx) = temp;

    printf("\nYeni dizi: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }

    free(arr);
    return 0;
}