#include <iostream>
// Hash com sondagem linear, buscar 37: Inserir 17, 27, 37, 47, 57

int hash(int valor) {
    return valor % 10;
}

void inserir(int tabela[], int tamanho, int valor) {
    int pos = hash(valor);
    for (int i = 0; i < tamanho; i++) {
        if (tabela[pos] == -1) {
            tabela[pos] = valor;
            return;
        }
        pos = (pos + 1) % tamanho;
    }
    std::cout << "tabela cheia\n";
}

int buscar(int tabela[], int tamanho, int valorProcurado) {
    int pos = hash(valorProcurado);
    for (int i = 0; i < tamanho && tabela[pos] != -1; i++) {
        if (tabela[pos] == valorProcurado) {
            return pos;
        }
        pos = (pos + 1) % tamanho;
    }
    return -1;
}

int main() {
    int tabela[10];
    int tamanho = 10;
    int vetor[] = {17, 27, 37, 47, 57};

    for (int i = 0; i < tamanho; i++) {
        tabela[i] = -1;
    }
    for (int i = 0; i < 5; i++) {
        inserir(tabela, tamanho, vetor[i]);
    }

    for (int i = 0; i < tamanho; i++) {
        std::cout << i << ": " << tabela[i] << "\n";
    }
    std::cout << buscar(tabela, tamanho, 37);
}
