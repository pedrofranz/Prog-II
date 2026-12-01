/** @file
 *  @brief Lê duas matrizes de ordem três e imprime o produto.
 */
#include "matriz.hpp"

#include <cstddef>
#include <iostream>

namespace {

/** @brief Preenche uma matriz com os valores lidos do console.
 *  @param nome Identificação da matriz exibida durante a leitura.
 *  @param matriz Matriz que recebe os valores.
 *  @return true se todos os valores foram lidos.
 */
bool lerMatriz(const char* nome, prog2::Matriz3& matriz) {
    for (std::size_t linha = 0; linha < matriz.size(); ++linha) {
        for (std::size_t coluna = 0; coluna < matriz[linha].size(); ++coluna) {
            std::cout << "Informe o valor para " << nome << '[' << linha << "][" << coluna << "]: ";
            if (!(std::cin >> matriz[linha][coluna])) {
                return false;
            }
        }
    }
    return true;
}

}

/** @brief Lê as matrizes e exibe o resultado no console. */
int main() {
    prog2::Matriz3 esquerda{};
    prog2::Matriz3 direita{};
    if (!lerMatriz("matrizA", esquerda) || !lerMatriz("matrizB", direita)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    for (const auto& linha : prog2::multiplicar(esquerda, direita)) {
        for (float valor : linha) {
            std::cout << valor << ' ';
        }
        std::cout << '\n';
    }
}
