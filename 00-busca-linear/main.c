#include <stdio.h>

int busca_linear(int nums[], size_t tam_arr, int alvo_nums) {
    for (size_t i = 0; i < tam_arr; i++) {
        if (nums[i] == alvo_nums) {
            return (int)i;
        }
    }
    return -1;
}

int main() {
    int nums[5] = {42, 17, 89, 5, 63};
    size_t tam_arr = sizeof(nums) / sizeof(nums[0]);

    int indice = busca_linear(nums, tam_arr, 5);

    if (indice != -1) {
        printf("alvo encontrado no indice: %d\n", indice);
    } else {
        printf("alvo não foi encontrado\n");
    }

    return 0;
}