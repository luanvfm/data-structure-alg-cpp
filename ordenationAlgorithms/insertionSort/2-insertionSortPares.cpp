#include <iostream>
// Ordene apenas pares: {9, 8, 3, 4, 7, 6, 1, 2, 5, 0}
// os impares ficam na mesma posicao, os pares sao ordenados entre si
using namespace std;

void insertionSort(int vetor[], int tamanho){
    for(int i = 1; i < tamanho; i++) {
        int chave = vetor[i];
        int j = i - 1;
        while(j >= 0 && vetor[j] > chave) {
            vetor[j+1] = vetor[j];
            j--;
        }
        vetor[j+1] = chave;
    }
}

void insertionSortPares(int vetor[], int tamanho){
    int pares[tamanho];
    int qtd = 0;

    for(int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {
            pares[qtd++] = vetor[i];
        }
    }

    insertionSort(pares, qtd);

    qtd = 0;
    for(int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {
            vetor[i] = pares[qtd++];
        }
    }
}

int main(){
    int vetor[] = {9, 8, 3, 4, 7, 6, 1, 2, 5, 0};
    int tamanho = 10;

    insertionSortPares(vetor, tamanho);

    for(int i = 0; i < tamanho; i++) {
        cout << vetor[i] << " ";
    }
}
