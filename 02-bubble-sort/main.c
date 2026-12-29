#include <stdio.h>

void bubble_sort(int arr[], size_t tam_arr) {
    if (tam_arr < 2) {
        return;
    }

    // laço para percorrer os indices, a cada passada diminui 1
    for (size_t i = tam_arr - 1; i > 0; i--) {
        int mod = 0;

        // percorrer o valor de cada indice
        for (size_t j = 0; j < i; j++) {
            // fazendo a troca dos valores
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                mod++;
            }
        }

        // termina as verificacoes quando tiver ordenados
        if (mod == 0) break;
    }
}

int main() {
    int arr[5] = {100, -4, 23, 23, 0};
    size_t tam_arr = sizeof arr / sizeof arr[0];

    printf("Antes do bubble sort:\n");
    for (size_t i = 0; i < tam_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    bubble_sort(arr, tam_arr);

    printf("Depois do bubble sort:\n");
    for (size_t i = 0; i < tam_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}