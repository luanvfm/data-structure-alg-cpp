#include <iostream>
// Hash sem colisão com módulo 10: {15, 25, 35, 45, 55}

int hash(int valor) {
    return valor % 10;
}

void inserir(int tabela[], int valor) {
    int pos = hash(valor);
    if (tabela[pos] != -1) {
        std::cout << "colisao: " << valor << " na posicao " << pos << " (ocupada por " << tabela[pos] << ")\n";
        return;
    }
    tabela[pos] = valor;
}



int buscar(int tabela[], int valorProcurado) {
    int pos = hash(valorProcurado);
    if (tabela[pos] == valorProcurado) {
        return pos;
    }
    return -1;
}

int main() {
    int tabela[10];
    int vetor[] = {15, 25, 35, 45, 55};
    int tamanho = 5;

    for (int i = 0; i < 10; i++) {
        tabela[i] = -1;
    }
    for (int i = 0; i < tamanho; i++) {
        inserir(tabela, vetor[i]);
    }

    std::cout << buscar(tabela, 15) << "\n";
    std::cout << buscar(tabela, 25) << "\n";
}
