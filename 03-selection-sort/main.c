#include <stdio.h>

// OBS: nunca compara os indice ja comparados nas rodadas anteriores
void selection_sort(int arr[], size_t tam_arr) {
    if (tam_arr < 2) {
        return;
    }

    // controla a posicao que vai receber o menor da rodada
    for (size_t j = 0; j < tam_arr - 1; j++) {
        // responsavel por guarda o indice do menor valor da rodada
        size_t menor = j;

        // responsavel por olha todos os valores a frente do indice do j
        for (size_t i = j + 1; i < tam_arr; i++) {
            // responsavel por fazer as comparacoes entre os 2 valores
            if (arr[i] < arr[menor]) {
                menor = i;
            }    
        }

        // responsavel por fazer a troca caso necessario
        if (menor != j) {
            int temp = arr[j];
            arr[j] = arr[menor];
            arr[menor] = temp;
        }
    }
}

int main() {
    int arr[5] = {42, 17, 89, 5, 63};
    size_t tam_arr = sizeof arr / sizeof arr[0];

    printf("Antes do selection sort:\n");
    for (size_t i = 0; i < tam_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    selection_sort(arr, tam_arr);

    printf("Depois do selection sort:\n");
    for (size_t i = 0; i < tam_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}