#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int particionar(vector<int>& v, int esquerda, int direita) {
    int pivo = v[direita];
    int tamanho = direita - esquerda + 1;
    
    vector<int> tmp(tamanho);
    
    int i = 0;
    int j = tamanho - 1;
    int k = esquerda;
    
    while (k < direita){
        if (v[k] < pivo) {
            tmp[i] = v[k];
            i = i + 1;
        }
        else {
            tmp[j] = v[k];
            j = j-1;
        }
        k = k + 1;
    }
    tmp[i] = pivo;
    
    for (int x = 0; x < tamanho; x++) {
        v[esquerda + x] = tmp[x];
    }
    return esquerda + i;
}
int main() {
    vector<int> v = {4, 1, 7, 9, 3, 6, 8, 2, 10, 5};
    
    int pos_pivo = particionar(v, 0, v.size() - 1);
    
    cout << "Vetor particionado: ";
    for(int x : v) {
        cout << x << " ";
    }
    cout << "\nPosicao final do pivo: " << pos_pivo << endl;
    
    return 0;

}
