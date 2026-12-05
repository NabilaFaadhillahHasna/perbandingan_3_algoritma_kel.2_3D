#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

void bubbleSort(int a[], int n) {
    for (int pass = 0; pass < n - 1; pass++) {
        bool swapped = false;

        for (int j = 0; j < n - 1 - pass; j++) {
            if (a[j] > a[j + 1]) {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
                swapped = true;
            }
        }

        if (!swapped) break;
    }
}

int main(void) {
    int ukuran[] = {50, 100, 200, 500, 1000};
    int jumlah = 5;

    srand(42);

    FILE *fp = fopen("hasil_bubble.csv", "w");
    if (fp == NULL) {
        printf("Gagal membuat file CSV.\n");
        return 1;
    }
    fprintf(fp, "Ukuran_Data,Waktu,Memori\n");

    printf("BUBBLE SORT\n");
    printf("Jumlah Data | Waktu (detik) | Memori (byte)\n");

    for (int i = 0; i < jumlah; i++) {
        int n = ukuran[i];

        int *data = malloc(n * sizeof(int));

        if (data == NULL) {
            printf("Gagal mengalokasikan memori.\n");
            return 1;
        }

        for (int j = 0; j < n; j++) {
            data[j] = rand() % 1000;
        }

        double memori = (double)(n * sizeof(int));

        clock_t mulai = clock();

        bubbleSort(data, n);

        clock_t selesai = clock();

        double waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

        printf("%d | %.8f | %.0f byte\n", n, waktu, memori);

        free(data);
    }

    return 0;
}
