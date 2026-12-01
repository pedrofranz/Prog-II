#include "matriz.hpp"

#include <cstddef>

namespace prog2 {

Matriz3 multiplicar(const Matriz3& esquerda, const Matriz3& direita) {
    Matriz3 produto{};
    for (std::size_t linha = 0; linha < produto.size(); ++linha) {
        for (std::size_t coluna = 0; coluna < produto[linha].size(); ++coluna) {
            for (std::size_t indice = 0; indice < esquerda[linha].size(); ++indice) {
                produto[linha][coluna] += esquerda[linha][indice] * direita[indice][coluna];
            }
        }
    }
    return produto;
}

}
