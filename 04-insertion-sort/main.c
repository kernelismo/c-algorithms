#include <stdio.h>

void insertion_sort(int arr[], size_t tam_arr) {
    if (tam_arr < 2) return;

    // controle dos indices a serem movidos
    for (size_t i = 1; i < tam_arr; i++) {
        // guarda o valor do indice
        int chave = arr[i];
        // responsavel por guardar o indice onde o numero estava para fazer os movimentos
        size_t j = i;

        // se o numero da esquerda for maior que da chave, ele fica onde a chave estava
        while (j > 0 && arr[j - 1] > chave) {
            arr[j] = arr[j - 1];
            // anda j uma casa pra esquerda
            j--;
        }

        // se achar o lugar correto para a chave atribui a chave ao indice
        arr[j] = chave;
    }
}

int main() {
    int arr[5] = {82, 1, -2, 0, 22};
    size_t tam_arr = sizeof arr / sizeof arr[0];

    printf("Antes do insertion sort:\n");
    for (size_t i = 0; i < tam_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    insertion_sort(arr, tam_arr);

    printf("Depois do insertion sort:\n");
    for (size_t i = 0; i < tam_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}