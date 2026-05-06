#include <stdio.h>

// Função de partição (a mesma lógica da atividade anterior)
int particao(int v[], int inicio, int fim) {
    int pivo = v[fim];
    int i = inicio - 1;

    for (int j = inicio; j < fim; j++) {
        if (v[j] < pivo) {
            i++;
            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;
        }
    }

    // coloca o pivô na posição correta
    int temp = v[i + 1];
    v[i + 1] = v[fim];
    v[fim] = temp;

    return i + 1; // posição do pivô
}

// Quick Sort recursivo
void quickSort(int v[], int inicio, int fim) {
    if (inicio < fim) {
        int posPivo = particao(v, inicio, fim);

        quickSort(v, inicio, posPivo - 1);
        quickSort(v, posPivo + 1, fim);
    }
}

// Impressão
void imprimir(int v[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main() {
    int v[7] = {4321, 1111, 9999, 3333, 7777, 2222, 5555};

    printf("Antes:\n");
    imprimir(v, 7);

    quickSort(v, 0, 6);

    printf("Depois:\n");
    imprimir(v, 7);

    return 0;
}
