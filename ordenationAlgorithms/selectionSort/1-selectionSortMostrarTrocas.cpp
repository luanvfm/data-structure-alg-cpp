#include <iostream>
// Mostre após cada troca: {29, 10, 14, 37, 13, 40, 2, 7, 5, 18}
using namespace std;

void selectionSort(int vetor[], int tamanho){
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

            cout << "troca " << vetor[menor] << " <-> " << vetor[i] << ": ";
            for(int k = 0; k < tamanho; k++) {
                cout << vetor[k] << " ";
            } cout << "\n";
        }
    }
}

int main(){
    int vetor[] = {29, 10, 14, 37, 13, 40, 2, 7, 5, 18};
    int tamanho = 10;

    selectionSort(vetor, tamanho);
}
