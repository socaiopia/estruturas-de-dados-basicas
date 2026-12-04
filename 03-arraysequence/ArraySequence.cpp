#include "ArraySequence.h"

// Construtor
ArraySequence::ArraySequence() {
    quantity = 0;
}

// Retorna a quantidade de elementos
int ArraySequence::size() {
    return quantity;
}

// Verifica se está vazia
bool ArraySequence::isEmpty() {
    return quantity == 0;
}

// Verifica se contém o elemento
bool ArraySequence::contains(string s) {
    for (int i = 0; i < quantity; i++) {
        if (array[i] == s) {
            return true;
        }
    }
    return false;
}

// Adiciona elemento em posição específica
bool ArraySequence::add(string s, int position) {

    // Verifica posição válida
    if (position < 1 || position > quantity + 1) {
        return false;
    }

    // Verifica se há espaço
    if (quantity == 10) {
        return false;
    }

    // Desloca elementos para a direita
    for (int i = quantity; i >= position; i--) {
        array[i] = array[i - 1];
    }

    // Insere elemento
    array[position - 1] = s;

    // Atualiza quantidade
    quantity++;

    return true;
}

// Retorna elemento da posição
string ArraySequence::get(int position) {

    // Verifica posição válida
    if (position < 1 || position > quantity) {
        return "";
    }

    return array[position - 1];
}

// Remove elemento da posição
bool ArraySequence::remove(int position) {

    // Verifica posição válida
    if (position < 1 || position > quantity) {
        return false;
    }

    // Desloca elementos para a esquerda
    for (int i = position - 1; i < quantity - 1; i++) {
        array[i] = array[i + 1];
    }

    // Atualiza quantidade
    quantity--;

    return true;
}

// Imprime sequência
void ArraySequence::print() {

    cout << "[ ";

    for (int i = 0; i < quantity; i++) {
        cout << array[i] << " ";
    }

    cout << "]" << endl;
}