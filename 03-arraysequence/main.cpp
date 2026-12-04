#include "ArraySequence.h"

int main() {

    ArraySequence seq;

    // Teste sequência vazia
    cout << "Sequencia vazia? ";
    if (seq.isEmpty()) {
        cout << "Sim" << endl;
    } else {
        cout << "Nao" << endl;
    }

    cout << endl;

    // Inserção no início
    seq.add("Ana", 1);

    // Inserção no final
    seq.add("Carlos", 2);

    // Inserção no meio
    seq.add("Maria", 2);

    cout << "Sequencia atual:" << endl;
    seq.print();

    cout << endl;

    // Busca
    cout << "Contem Maria? ";
    if (seq.contains("Maria")) {
        cout << "Sim" << endl;
    } else {
        cout << "Nao" << endl;
    }

    cout << endl;

    // Acesso por posição
    cout << "Elemento da posicao 2: ";
    cout << seq.get(2) << endl;

    cout << endl;

    // Remoção
    seq.remove(2);

    cout << "Sequencia apos remover posicao 2:" << endl;
    seq.print();

    cout << endl;

    // Tamanho
    cout << "Quantidade de elementos: ";
    cout << seq.size() << endl;

    return 0;
}