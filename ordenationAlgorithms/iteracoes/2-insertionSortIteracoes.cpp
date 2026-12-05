#include <iostream>
// 22. {22, 11, 99, 88, 9, 7, 42, 65, 33, 10}
// 23. {9, 8, 3, 4, 7, 6, 1, 2, 5, 0}
// 24. {30, 20, 10, 40, 50, 70, 60, 90, 80, 100}
using namespace std;

void imprimir(int vetor[], int tamanho){
    for(int k = 0; k < tamanho; k++) {
        cout << vetor[k] << " ";
    } cout << "\n";
}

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
        imprimir(vetor, tamanho);
    }
}

int main(){
    int vetor1[] = {22, 11, 99, 88, 9, 7, 42, 65, 33, 10};
    int vetor2[] = {9, 8, 3, 4, 7, 6, 1, 2, 5, 0};
    int vetor3[] = {30, 20, 10, 40, 50, 70, 60, 90, 80, 100};

    cout << "22.\n"; insertionSort(vetor1, 10);
    cout << "23.\n"; insertionSort(vetor2, 10);
    cout << "24.\n"; insertionSort(vetor3, 10);
}
