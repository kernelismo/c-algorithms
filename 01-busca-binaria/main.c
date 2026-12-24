#include <stdio.h>

int main() {
    int nums[10] = {2, 5, 8, 12, 16, 23, 38, 56, 63, 72};
    size_t tam_arr = sizeof(nums) / sizeof(nums[0]);

    int inicio_arr = 0;
    int fim_arr = (int)tam_arr - 1;

    int alvo_arr = 63;
    int alvo_encontrado = 0;

    while (inicio_arr <= fim_arr) {
        int meio_arr = inicio_arr + (fim_arr - inicio_arr) / 2;

        if (nums[meio_arr] == alvo_arr) {
            printf("alvo encontrado no índice: %d\n", meio_arr);
            alvo_encontrado = 1;
            break;
        }
        else if (nums[meio_arr] > alvo_arr) {
            fim_arr = meio_arr - 1;
        }
        else {
            inicio_arr = meio_arr + 1;
        }
        
    }

    if (!alvo_encontrado) {
        printf("alvo não encontrado\n");
    }

    return 0;
}