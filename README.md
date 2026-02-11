# Projeto MateCheck 

Este projeto faz parte do desafio MateCheck - Movimentação de Peças de Xadrez. O objetivo é simular os movimentos de peças de xadrez utilizando estruturas de repetição, loops aninhados e recursividade na linguagem C.

## Ferramentas Utilizadas
* Linguagem C
* Compilador GCC

## Funcionalidades Implementadas

### 1. Nível 01
* **Torre:** Movimentação linear de 5 casas utilizando a estrutura `for`.
* **Rainha:** Movimentação linear de 8 casas utilizando a estrutura `while`.

### 2. Nível 02
* **Cavalo:** Implementação do movimento em "L" (duas casas em um eixo e uma no outro) utilizando **loops aninhados** (um loop `while` dentro de um `for`).

### 3. Nível 03
* **Bispo:** Movimentação diagonal implementada através de **recursividade**.
* **Controle Avançado:** Simulação de movimento da Rainha com loops complexos, múltiplas variáveis de controle e interrupções lógicas (`break`).

## Como Executar o Projeto?

1. Certifique-se de ter o `gcc` instalado (em sistemas Debian/Ubuntu: `sudo apt install build-essential`).
2. Clone o repositório ou baixe o arquivo `xadrez.c`.
3. Compile o código:
   ```bash
   gcc xadrez.c -o xadrez
# Desafio de Xadrez - Estácio
