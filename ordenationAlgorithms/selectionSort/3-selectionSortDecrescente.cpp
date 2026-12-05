#include <iostream>
// Ordem decrescente: {42, 33, 60, 15, 75, 12, 25, 90, 1, 6}
using namespace std;

void selectionSort(int vetor[], int tamanho){
    for(int i = 0; i < tamanho - 1; i++) {
        int maior = i;
        for(int j = i + 1; j < tamanho; j++) {
            if (vetor[j] > vetor[maior]) {
                maior = j;
            }
        }
        int temp = vetor[i];
        vetor[i] = vetor[maior];
        vetor[maior] = temp;

        cout << i << ". ";
        for(int k = 0; k < tamanho; k++) {
            cout << vetor[k] << " ";
        } cout << "\n";
    }
}

int main(){
    int vetor[] = {42, 33, 60, 15, 75, 12, 25, 90, 1, 6};
    int tamanho = 10;

    selectionSort(vetor, tamanho);
}
