#pragma once

#include <array>

namespace prog2 {

/// Matriz quadrada de ordem três.
using Matriz3 = std::array<std::array<float, 3>, 3>;

/** @brief Calcula o produto de duas matrizes de ordem três.
 *  @param esquerda Primeiro fator.
 *  @param direita Segundo fator.
 *  @return Matriz produto.
 */
Matriz3 multiplicar(const Matriz3& esquerda, const Matriz3& direita);

}
