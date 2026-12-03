#include <stdio.h>
int main() {
    int dataset []= {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    int n=10;

    // Selection sort
    printf("Data sebelum diurutkan: \n");
    int i;
    for(i=0; i < n; i++) {
        printf("%d ", dataset[i]);
    }  
    printf("\n");

    for (i=0; i < n-1; i++) {
        int min = i;        
    

    int j;
    for (j = i + 1; j < n; j++) {
        if (dataset [j] < dataset [min]) {
            min = j;
        }
    }
    //menyimpan angka sementara selama perulangan
    int temp = i;
    i = min;
     min = temp;
    }

    printf("Data setelah diurutkan:\n");
    for (i = 0; i < n; i++) {
        printf ("%d ", dataset[i]);
    }
    return 0;
}   