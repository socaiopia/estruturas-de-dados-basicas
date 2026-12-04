# ArraySequence — sequência de strings com vetor (Unidade II, Prática 2)

Implementação em C++ de uma sequência ordenada de até 10 strings, usando um vetor fixo.
Diferente do `ArraySet`, aqui os elementos têm **posição** (começando em 1) e podem se repetir.

## O que a atividade pedia
A Prática 2 da Unidade II traz a descrição completa, as regras e a estrutura esperada do projeto em um PDF do professor.
Nesta prática o código é separado em arquivos `.h` e `.cpp`.

## O que foi feito
Operações: `size()`, `isEmpty()`, `contains(s)`, `add(s, position)`, `get(position)`, `remove(position)` e `print()`.
O `main.cpp` testa inserção no início, no meio e no final, busca, acesso por posição, remoção e tamanho.

## Arquivos
- `ArraySequence.h` / `ArraySequence.cpp` — a classe
- `main.cpp` — programa de teste

## Compilar e executar
```bash
make
./arraysequence
```
