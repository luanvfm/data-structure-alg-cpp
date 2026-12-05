#include <iostream>
// Ordem decrescente: {12, 3, 45, 7, 18, 9, 25, 31, 6, 11}
using namespace std;

void bubbleSort(int vetor[], int tamanho){
    tamanho = tamanho - 1;
    for(int i = 0; i < tamanho; i++) {
        for(int j = 0; j < tamanho - i; j++) {
            if (vetor[j] < vetor[j+1]) {
                int temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
        }

        cout << i << ". ";
        for(int k = 0; k <= tamanho; k++) {
            cout << vetor[k] << " ";
        } cout << "\n";
    }
}

int main(){
    int vetor[] = {12, 3, 45, 7, 18, 9, 25, 31, 6, 11};
    int tamanho = 10;

    bubbleSort(vetor, tamanho);
}
