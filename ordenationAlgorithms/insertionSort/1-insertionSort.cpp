#include <iostream>
// Ordene: {22, 11, 99, 88, 9, 7, 42, 65, 33, 10}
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

        cout << i << ". ";
        for(int k = 0; k < tamanho; k++) {
            cout << vetor[k] << " ";
        } cout << "\n";
    }
}

int main(){
    int vetor[] = {22, 11, 99, 88, 9, 7, 42, 65, 33, 10};
    int tamanho = 10;

    insertionSort(vetor, tamanho);
}
