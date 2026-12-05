#include <iostream>
// Conte trocas: {5, 4, 3, 2, 1, 6, 7, 8, 9, 10}
using namespace std;

int selectionSort(int vetor[], int tamanho){
    int ctr = 0;
    for(int i = 0; i < tamanho - 1; i++) {
        int menor = i;
        for(int j = i + 1; j < tamanho; j++) {
            if (vetor[j] < vetor[menor]) {
                menor = j;
            }
        }
        if (menor != i) {
            int temp = vetor[i];
            vetor[i] = vetor[menor];
            vetor[menor] = temp;
            ctr++;
        }
    }
    return ctr;
}

int main(){
    int vetor[] = {5, 4, 3, 2, 1, 6, 7, 8, 9, 10};
    int tamanho = 10;

    cout << "Quantidade de trocas: " << selectionSort(vetor, tamanho);
}
