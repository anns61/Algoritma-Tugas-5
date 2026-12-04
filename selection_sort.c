#include <stdio.h>
#include <time.h>

int main() {
    int dataset []= {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    int temp;
    clock_t start, end;
    // Selection sort
    printf("Data sebelum diurutkan: \n");
    int i;
    for(i = 0; i < 10; i++) {
        printf("%d ", dataset[i]);
    }  
    printf("\n");
    start = clock();
    for (i = 0; i < 10-1; i++) {
        int min = i;        
    int j;
    for (j = i + 1; j < 10; j++) {
        if (dataset [j] < dataset [min]) {
            min = j;
        }
    }
    temp = dataset[i];
    dataset[i] = dataset[min];
    dataset [min] = temp;
    }
    end = clock ();
    double seconds = (double) (end -start) / CLOCKS_PER_SEC;
    printf("Data setelah diurutkan:\n");
    for (i = 0; i < 10; i++) {
        printf ("%d ", dataset[i]);
    }

    size_t memori = sizeof(dataset)
                  + sizeof(i)
                  + sizeof(int)
                  + sizeof(int)
                  + sizeof(temp);
    printf("\nWaktu eksekusi: %.6f detik\n", seconds);
    printf("Penggunaan memori: %zu byte\n", memori);
    return 0;
}   