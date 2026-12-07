#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;

        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) {
                minIdx = j;
            }
        }

        int temp = a[i];
        a[i] = a[minIdx];
        a[minIdx] = temp;
    }
}

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }
}


int main(void) {

    int ukuran[] = {50, 100, 200, 500, 1000};
    int jumlah = 5;

    srand(10);

    FILE *fp = fopen("hasil_bubble.csv", "w");
    if (fp == NULL) {
        printf("File gagal dibuka.\n");
        return 1;
    }
    fprintf(fp, "Ukuran_Data,Waktu,Memori\n");

    printf("DATA | BUBBLE SORT | SELECTION SORT |INSERTION SORT\n");

    for (int i = 0; i < jumlah; i++) {
        int n = ukuran[i];

        int *data = malloc(n * sizeof(int));
        int *dataBubble = malloc(n * sizeof(int));
        int *dataSelection = malloc(n * sizeof(int));
        int *dataInsertion = malloc(n * sizeof(int));

        if (data == NULL || dataBubble == NULL || dataSelection == NULL || dataInsertion == NULL) {
            printf("Gagal mengalokasikan memori.\n");
            return 1;
        }

        for (int j = 0; j < n; j++) {
            data [j] = rand() % 1000;
            dataBubble[j] = rand() % 1000;
            dataSelection[j] = rand() % 1000;
            dataInsertion[j] = rand() % 1000;
        }

        double memori = (double)(n * sizeof(int));

        clock_t mulaiBubble = clock();
        bubbleSort(dataBubble, n);
        clock_t selesaiBubble = clock();
        double waktuBubble = (double)(selesaiBubble - mulaiBubble) / CLOCKS_PER_SEC;

        clock_t mulaiSelection = clock();
        selectionSort(dataSelection, n);
        clock_t selesaiSelection = clock();
        double waktuSelection = (double)(selesaiSelection - mulaiSelection) / CLOCKS_PER_SEC;

        clock_t mulaiInsertion = clock();
        insertionSort(dataInsertion, n);
        clock_t selesaiInsertion = clock();
        double waktuInsertion = (double)(selesaiInsertion - mulaiInsertion) / CLOCKS_PER_SEC;


        printf("%d | %.8f s\n | %.8f s\n | %.8f s\n | %.0f byte\n", n, waktuBubble, waktuSelection, waktuInsertion, memori);

        free(data);
        free(dataBubble);
        free(dataSelection);
        free(dataInsertion);
    }
    return 0;
}
