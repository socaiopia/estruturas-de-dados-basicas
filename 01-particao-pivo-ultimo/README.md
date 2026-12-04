# Partição com pivô no último elemento

Exercício da Lista de Exercícios 1 (Unidade I), em C++.

## O que o exercício pedia
Implementar um algoritmo de **partição** em que o pivô é o último elemento do intervalo, seguindo o pseudocódigo dado pelo professor:
um vetor auxiliar `tmp` recebe os elementos menores que o pivô a partir do início e os demais a partir do fim, o pivô é colocado na posição que sobra,
o resultado é copiado de volta para o vetor original e a função retorna a posição final do pivô.

## O que foi feito
A função `particionar(v, esquerda, direita)` faz exatamente isso, com custo O(n) de tempo e O(n) de memória extra para o vetor auxiliar.
O `main` testa com o vetor `{4, 1, 7, 9, 3, 6, 8, 2, 10, 5}`; a saída é:

```
Vetor particionado: 4 1 3 2 5 10 8 6 9 7
Posicao final do pivo: 4
```

## Compilar e executar
```bash
make
./particionar
```
