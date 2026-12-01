/**
 * @file
 * @brief Implementação de função template para encontrar o maior entre três valores.
 *
 * A função template maximoDeTres() recebe três argumentos do mesmo tipo e retorna o maior deles.
 * Funciona para tipos primitivos como int, double, char, etc.
 *
 */

#include <iostream>

/**
 * @brief Função template que retorna o maior de três valores do mesmo tipo.
 *
 * @tparam E Tipo genérico dos argumentos.
 * @param a Primeiro valor.
 * @param b Segundo valor.
 * @param c Terceiro valor.
 * @return E Maior valor entre os três argumentos.
 */
template<typename E>
E encontraMaior(E a, E b, E c);

/**
 * @brief Implementação da função encontraMaior.
 */
template<typename E>
E encontraMaior(E a, E b, E c) {
    E maior_ab;

    if (a > b) {
        maior_ab = a;
    } else {
        maior_ab = b;
    }

    if (maior_ab > c) {
        return maior_ab;
    } else {
        return c;
    }
}

/**
 * @brief Função principal que demonstra o uso da função template encontraMaior.
 *
 * @return int Código de saída (0 para sucesso).
 */
int main() {
    std::cout << "Para valores inteiros: 9, 10 e 3 -> " << encontraMaior(9, 10, 3) << std::endl;
    std::cout << "Para valores char: '8', '1', '7' -> " << encontraMaior('8', '1', '7') << std::endl;
    std::cout << "Para valores float: 0.8, 2.1, 5.2 -> " << encontraMaior(0.8, 2.1, 5.2) << std::endl;

    return 0;
}
