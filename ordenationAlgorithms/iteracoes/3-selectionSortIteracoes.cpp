#include <iostream>
// 25. {29, 10, 14, 37, 13, 40, 2, 7, 5, 18}
// 26. {5, 4, 3, 2, 1, 6, 7, 8, 9, 10}
// 27. {42, 33, 60, 15, 75, 12, 25, 90, 1, 6}
using namespace std;

void imprimir(int vetor[], int tamanho){
    for(int k = 0; k < tamanho; k++) {
        cout << vetor[k] << " ";
    } cout << "\n";
}

void selectionSort(int vetor[], int tamanho){
    for(int i = 0; i < tamanho - 1; i++) {
        int menor = i;
        for(int j = i + 1; j < tamanho; j++) {
            if (vetor[j] < vetor[menor]) {
                menor = j;
            }
        }
        int temp = vetor[i];
        vetor[i] = vetor[menor];
        vetor[menor] = temp;
        cout << i << ". ";
        imprimir(vetor, tamanho);
    }
}

int main(){
    int vetor1[] = {29, 10, 14, 37, 13, 40, 2, 7, 5, 18};
    int vetor2[] = {5, 4, 3, 2, 1, 6, 7, 8, 9, 10};
    int vetor3[] = {42, 33, 60, 15, 75, 12, 25, 90, 1, 6};

    cout << "25.\n"; selectionSort(vetor1, 10);
    cout << "26.\n"; selectionSort(vetor2, 10);
    cout << "27.\n"; selectionSort(vetor3, 10);
}
