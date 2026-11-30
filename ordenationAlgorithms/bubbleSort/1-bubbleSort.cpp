#include <iostream>
//Ordene o vetor: {9, 7, 5, 3, 1, 2, 4, 6, 8, 0}
void bubbleSort(int vetor[], int tamanho){
    int temp;
    tamanho = tamanho - 1;

    for(int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho - i; j++) {
            if(vetor[j] > vetor[j+1]) { 
                // {9, 1, 8}
                temp = vetor[j+1];  // 1
                vetor[j+1] = vetor[j];  // 9, 9, 8
                vetor[j] = temp; // 1, 9, 8

            }

        }
        //FOR APENAS PARA IMPRESSAO DE CADA ITERACAO
        
        std::cout << i << ".";
        for (int i = 0; i <= tamanho; i++) {
           std::cout << vetor[i];
        } std::cout << "\n";
    }
}

int main(){
    int vetor[] = {9,7,5,3,1,2,4,6,8,0};
    int tamanho = 10;

    bubbleSort(vetor, tamanho);
    //Imprime os valores 
    // for (int i = 0; i < tamanho; i++) {
    //     std::cout << vetor[i];
    // }
}