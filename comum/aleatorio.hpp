#pragma once

namespace prog2 {
/** @brief Sorteia um inteiro em um intervalo fechado.
 *  @param minimo Limite inferior.
 *  @param maximo Limite superior.
 *  @pre minimo <= maximo.
 *  @return Inteiro distribuído uniformemente entre os limites.
 */
int inteiroAleatorio(int minimo, int maximo);
}
