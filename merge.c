#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/resource.h>

#define  REPEAT 500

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
    int base[1000];
    int n = 0, nilai;
    clock_t start, end;
    struct rusage usage;

    printf("MERGE SORT \n");

    while (n < 1000) {
        printf("Masukan angka ke-%d ", n + 1);
        scanf("%d", &nilai); 
            
        if (nilai == -1)
            break;

        base[n] = nilai;
        n++;
    }
        
    if (n == 0) {
        printf("invalid \n");
        return 1;
        }

        start = clock();
        merge_sort (base, n);
        end = clock();

        for (int i = 0; i < n; i++) {
            printf("%d ", base[i]);
        }

        double waktu_eksekusi = (double)(end - start) / CLOCKS_PER_SEC;

        getrusage(RUSAGE_SELF, &usage);

        printf("\n\nWaktu Eksekusi: %f detik\n", waktu_eksekusi);
        printf("Penggunaan RAM: %.2f MB\n", usage.ru_maxrss / 1024.0);

        return 0;
    }