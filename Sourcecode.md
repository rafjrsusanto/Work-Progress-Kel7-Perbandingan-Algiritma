


```
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define  REPEAT 500

void insertion_sort(int a[], int n){
    for (int i=1; i<n; i++) {
        int key = a [i], j = i-1;
        while (j >=0 && a[j] > key){
            a[j+1] = a[j];
            j--;
        }
    }
}
void merge_sort(int a[], int n) {
    if (n < 2) return;
    int m = n / 2, L[m], R[n - m];
    memcpy(L, a, m * sizeof(int));
    memcpy(R, a + m, (n - m) * sizeof(int));
    merge_sort(L, m);
    merge_sort(R, n - m);

    int i = 0, j = 0, k = 0;
    while (i < m && j < n - m) a[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < m) a[k++] = L[i++];
    while (j < n - m) a[k++] = R[j++];
}
int main() {
    int sizes[] = {500, 1000, 2000}, base[2000], work[2000];
    srand(42);

    printf("N\tAlgoritma\tWaktu (ms)\tMemori (Bytes)\n");
    for (int s = 0; s < 3; s++) {
        int n = sizes[s];
        for (int i = 0; i < n; i++) base[i] = rand() % 10000;

        clock_t t = clock();
        for (int r = 0; r < REPEAT; r++) {
            memcpy(work, base, n * sizeof(int));
            insertion_sort(work, n);
        }
        double w_ins = (double)(clock() - t) / CLOCKS_PER_SEC * 1000 / REPEAT;

        t = clock();
        for (int r = 0; r < REPEAT; r++) {
            memcpy(work, base, n * sizeof(int));
            merge_sort(work, n);
        }
        double w_mrg = (double)(clock() - t) / CLOCKS_PER_SEC * 1000 / REPEAT;

        printf("%d\tInsertion Sort\t%.4f\t\t%zu\n", n, w_ins, (n + 3) * sizeof(int));
        printf("%d\tMerge Sort\t%.4f\t\t%zu\n\n", n, w_mrg, 2 * n * sizeof(int));
    }
    return 0;
}

```
