#include <stdio.h>

int busca_binaria(int nums[], size_t tam_arr, int alvo_arr) {
    int inicio_arr = 0;
    int fim_arr = (int)tam_arr - 1;

    while (inicio_arr <= fim_arr) {
        int meio_arr = inicio_arr + (fim_arr - inicio_arr) / 2;

        if (nums[meio_arr] == alvo_arr) {
            return meio_arr;
            // break;
        } else if (nums[meio_arr] > alvo_arr) {
            fim_arr = meio_arr - 1;
        } else {
            inicio_arr = meio_arr + 1;
        }
        
    }

    return -1;
}

int main() {
    int nums[10] = {2, 5, 8, 12, 16, 23, 38, 56, 63, 72};
    size_t tam_arr = sizeof(nums) / sizeof(nums[0]);

    int alvo_encontrado = busca_binaria(nums, tam_arr, 63);

    if (alvo_encontrado != -1) {
        printf("alvo encontrado no índice: %d\n", alvo_encontrado);
    } else {
        printf("alvo não encontrado\n");
    }

    return 0;
}