#include <iostream>
//Pare se já estiver ordenado: {1, 2, ..., 10}
using namespace std;

void bubbleSort(int vetor[], int tamanho){
    tamanho = tamanho - 1;
    bool trocou = true;
    int i = 0;
    while(trocou == true && i < tamanho) {
        trocou = false;
        for(int j = 0; j < tamanho - i; j++) {
            if (vetor[j] > vetor[j+1]) {
                int temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
                trocou = true;
            }
        }
        
        cout << i << ".";
        for(int i = 0; i <=tamanho; i++) {
            cout << vetor[i];
        } cout << "\n";
        
        i++;
    }
}


int main(){
    int vetor[] = {1, 2, 3, 4, 5, 6 , 10, 8, 9, 7};
    int tamanho = 10;

    bubbleSort(vetor, tamanho);
}