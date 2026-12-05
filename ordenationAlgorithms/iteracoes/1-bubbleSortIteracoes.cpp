#include <iostream>
// 19. {9, 7, 5, 3, 1, 2, 4, 6, 8, 0}
// 20. {11, 2, 5, 1, 10, 8, 7, 1}
// 21. {12, 3, 45, 7, 18, 9, 25, 31, 6, 11}
using namespace std;

void imprimir(int vetor[], int tamanho){
    for(int k = 0; k < tamanho; k++) {
        cout << vetor[k] << " ";
    } cout << "\n";
}

void bubbleSort(int vetor[], int tamanho){
    for(int i = 0; i < tamanho - 1; i++) {
        for(int j = 0; j < tamanho - 1 - i; j++) {
            if (vetor[j] > vetor[j+1]) {
                int temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
        }
        cout << i << ". ";
        imprimir(vetor, tamanho);
    }
}

int main(){
    int vetor1[] = {9, 7, 5, 3, 1, 2, 4, 6, 8, 0};
    int vetor2[] = {11, 2, 5, 1, 10, 8, 7, 1};
    int vetor3[] = {12, 3, 45, 7, 18, 9, 25, 31, 6, 11};

    cout << "19.\n"; bubbleSort(vetor1, 10);
    cout << "20.\n"; bubbleSort(vetor2, 8);
    cout << "21.\n"; bubbleSort(vetor3, 10);
}
