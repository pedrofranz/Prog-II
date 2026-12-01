/**
 * @file
 * @brief Função para concatenar duas strings e imprimir o resultado.
 *
 * Este programa lê duas strings do usuário e utiliza uma função para
 * concatenar as duas e imprimir a string resultante.
 *
 */

#include <iostream>
#include <string>

/**
 * @brief Concatena duas strings e imprime o resultado.
 *
 * Recebe duas strings como parâmetros, concatena e imprime a string resultante.
 *
 * @param palavra1 Primeira string.
 * @param palavra2 Segunda string.
 */
void concatenacao(std::string palavra1, std::string palavra2);

void concatenacao(std::string palavra1, std::string palavra2) {
    std::cout << palavra1 + palavra2 << std::endl;
}

/**
 * @brief Função principal do programa.
 *
 * Lê duas strings do usuário e chama a função para concatená-las e imprimir.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main () {
    std::string palavra1, palavra2;

    std::cout << "Informe a primeira palavra. ";
    if (!std::getline(std::cin, palavra1)) {
        return 1;
    }

    std::cout << "Informe a segunda palavra. ";
    if (!std::getline(std::cin, palavra2)) {
        return 1;
    }

    concatenacao(palavra1, palavra2);
    return 0;
}
