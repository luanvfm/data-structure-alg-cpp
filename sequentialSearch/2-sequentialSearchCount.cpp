#include <iostream>

using namespace std;

// Conte quantas vezes o número 7 aparece no vetor: {7, 3, 5, 7, 9, 2, 7, 1, 4, 6}

int buscaSequencial(int vetor[], int tamanho, int valorProcurado){
    int ctr = 0;

    for(int i = 0; i < tamanho; i++) {
        if (vetor[i] == valorProcurado){
            ctr = ctr + 1;
        }
    }
    return ctr;
}

int main(){

    int vetor[] = {7, 3, 5, 7, 9, 2, 7, 1, 4, 6};
    int tamanho = 10;
    int valorProcurado = 7;
    cout << buscaSequencial(vetor, tamanho, valorProcurado);
    return 0;
}