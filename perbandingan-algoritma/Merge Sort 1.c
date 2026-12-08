#include <stdio.h>
#include <time.h>
#include <sys/resource.h>

#define N 10

void merge(int data[], int awal, int tengah, int akhir) {
    int jumlahKiri  = tengah - awal + 1;
    int jumlahKanan = akhir - tengah;

    int kiri[N], kanan[N];

    for (int i = 0; i < jumlahKiri; i++) {
        kiri[i] = data[awal + i];
    }
    for (int i = 0; i < jumlahKanan; i++) {
        kanan[i] = data[tengah + 1 + i];
    }
  
    int a = 0;
    int b = 0;
    int posisi = awal;

    while (a < jumlahKiri && b < jumlahKanan) {
        if (kiri[a] <= kanan[b]) {
            data[posisi] = kiri[a];
            a++;
        } else {
            data[posisi] = kanan[b];
            b++;
        }
        posisi++;
    }
    while (a < jumlahKiri) {
        data[posisi] = kiri[a];
        a++;
        posisi++;
    }
    while (b < jumlahKanan) {
        data[posisi] = kanan[b];
        b++;
        posisi++;
    }
}
void mergeSort(int data[], int awal, int akhir) {
    if (awal < akhir) {
        int tengah = (awal + akhir) / 2;
        mergeSort(data, awal, tengah);
        mergeSort(data, tengah + 1, akhir);
        merge(data, awal, tengah, akhir);
    }
}

int main() {
    int dataset[N] = {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    clock_t start, end;
    struct rusage usage;

    printf("Data sebelum diurutkan:\n");
    for (int i = 0; i < N; i++) {
        printf("%d ", dataset[i]);
    }
    printf("\n");

    start = clock();
    mergeSort(dataset, 0, N - 1);
    end = clock();

    double seconds = (double)(end - start) / CLOCKS_PER_SEC;
    getrusage(RUSAGE_SELF, &usage);

    printf("Data setelah diurutkan:\n");
    for (int i = 0; i < N; i++) {
        printf("%d ", dataset[i]);
    }
    printf("\nWaktu eksekusi: %.6f detik\n", seconds);
    printf("Memori: %ld KB\n", usage.ru_maxrss);

    return 0;
}
