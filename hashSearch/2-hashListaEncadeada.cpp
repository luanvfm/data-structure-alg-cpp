#include <iostream>
#include <list>
// Hash com colisão por lista encadeada, buscar 22: Inserir 12, 22, 32, 42

int hash(int valor) {
    return valor % 10;
}

void inserir(std::list<int> tabela[], int valor) {
    tabela[hash(valor)].push_back(valor);
}

int buscar(std::list<int> tabela[], int valorProcurado) {
    int pos = hash(valorProcurado);
    for (int valor : tabela[pos]) {
        if (valor == valorProcurado) {
            return pos;
        }
    }
    return -1;
}

int main() {
    std::list<int> tabela[10];
    int vetor[] = {12, 22, 32, 42};
    int tamanho = 4;

    for (int i = 0; i < tamanho; i++) {
        inserir(tabela, vetor[i]);
    }

    for (int valor : tabela[2]) {
        std::cout << valor << " -> ";
    } std::cout << "NULL\n";

    std::cout << buscar(tabela, 22);
}
