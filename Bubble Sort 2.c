#include <stdio.h>
#include <time.h>
int main() {
    int data_set[10] = {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    int temp;
    clock_t start, end;
    printf("Data sebelum diurutkan:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", data_set[i]);
    }
    printf("\n");
    start = clock();
    for (int i = 0; i < 10-1; i++) {
        for (int j = 0; j < 10-i-1; j++) {
            if (data_set[j] > data_set[j+1]) {
                temp = data_set[j];
                data_set[j] = data_set[j+1];
                data_set[j+1] = temp;
            }
        }
    }
    end = clock();
    double seconds = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Data setelah diurutkan:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", data_set[i]);
    }
    size_t memori = sizeof(data_set)
                  + sizeof (int)
                  + sizeof (int)
                  + sizeof (temp);
    printf("\nWaktu eksekusi: %.6f detik\n", seconds);
    printf("Memori: %zu byte\n", memori);
    return 0;
}