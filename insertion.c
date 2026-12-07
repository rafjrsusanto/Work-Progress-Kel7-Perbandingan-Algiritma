#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/resource.h>

#define  REPEAT 500

void insertion_sort(int a[], int n){
    for (int i=1; i<n; i++) {
        int key = a [i], j = i-1;
        while (j >=0 && a[j] > key){
            a[j+1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }
}
int main() {
    int base[1000];
    int n = 0, nilai;
    clock_t start, end;
    struct rusage usage;

    printf("INSERTION SORT \n");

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
        insertion_sort (base, n);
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