```

PROGRAM SortingExperiment

    DECLARE A, data_asli, L, R : ARRAY OF INTEGER
    DECLARE n, i, j, key, m : INTEGER
    DECLARE ukuran : ARRAY OF INTEGER

    FUNCTION InsertionSort(A, n)
        FOR i = 1 TO n - 1 DO
            key = A[i]
            j = i - 1

            WHILE j >= 0 AND A[j] > key DO
                A[j + 1] = A[j]
                j = j - 1
            END WHILE

            A[j + 1] = key
        END FOR
    END FUNCTION

    FUNCTION MergeSort(A, n)
        IF n < 2 THEN
            RETURN
        END IF

        m = FLOOR(n / 2)

        Pecah A menjadi subarray kiri L[0..m-1]
        dan subarray kanan R[m..n-1]

        MergeSort(L, m)
        MergeSort(R, n - m)

        Gabungkan L dan R kembali ke A
        secara berurutan dari nilai terkecil
    END FUNCTION

    // ALUR UTAMA EKSPERIMEN

    ukuran = [500, 1000, 2000]

    FOR EACH n IN ukuran DO
        Buat array data_asli berisi n angka acak

        REPEAT 500 TIMES
            Salin data_asli
            Jalankan InsertionSort
        END REPEAT

        Catat rata-rata waktu
        Hitung estimasi memori = (n + 3) * 4 byte

        REPEAT 500 TIMES
            Salin data_asli
            Jalankan MergeSort
        END REPEAT

        Catat rata-rata waktu
        Hitung estimasi memori = (2 * n) * 4 byte

        Tampilkan n, waktu, dan memori
        dari kedua algoritma
    END FOR

END PROGRAM

```


Progress Minggu, 30-11-2026
```

PROGRAM SortingExperiment

    DECLARE A, data_asli, L, R : ARRAY OF INTEGER
    DECLARE n, i, j, key, m : INTEGER
    DECLARE ukuran : ARRAY OF INTEGER

    FUNCTION InsertionSort(A, n)
        FOR i = 1 TO n - 1 DO
            key = A[i]
            j = i - 1

            WHILE j >= 0 AND A[j] > key DO
                A[j + 1] = A[j]
                j = j - 1
            END WHILE

            A[j + 1] = key
        END FOR
    END FUNCTION

    FUNCTION MergeSort(A, n)
        IF n < 2 THEN
            RETURN
        END IF

        m = FLOOR(n / 2)

        Pecah A menjadi subarray kiri L[0..m-1]
        dan subarray kanan R[m..n-1]

        MergeSort(L, m)
        MergeSort(R, n - m)

        Gabungkan L dan R kembali ke A
        secara berurutan dari nilai terkecil
    END FUNCTION

    // ALUR UTAMA EKSPERIMEN

    ukuran = [500, 1000, 2000]

    FOR EACH n IN ukuran DO
        Buat array data_asli berisi n angka acak

        REPEAT 500 TIMES
            Salin data_asli
            Jalankan InsertionSort
        END REPEAT

        Catat rata-rata waktu
        Hitung estimasi memori = (n + 3) * 4 byte

        REPEAT 500 TIMES
            Salin data_asli
            Jalankan MergeSort
        END REPEAT

        Catat rata-rata waktu
        Hitung estimasi memori = (2 * n) * 4 byte

        Tampilkan n, waktu, dan memori
        dari kedua algoritma
    END FOR

END PROGRAM

```
