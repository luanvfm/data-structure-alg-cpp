#include <iostream>
// Ordem decrescente: {30, 20, 10, 40, 50, 70, 60, 90, 80, 100}
using namespace std;

void insertionSort(int vetor[], int tamanho){
    for(int i = 1; i < tamanho; i++) {
        int chave = vetor[i];
        int j = i - 1;
        while(j >= 0 && vetor[j] < chave) {
            vetor[j+1] = vetor[j];
            j--;
        }
        vetor[j+1] = chave;

        cout << i << ". ";
        for(int k = 0; k < tamanho; k++) {
            cout << vetor[k] << " ";
        } cout << "\n";
    }
}

int main(){
    int vetor[] = {30, 20, 10, 40, 50, 70, 60, 90, 80, 100};
    int tamanho = 10;

    insertionSort(vetor, tamanho);
}
