#include "aleatorio.hpp"
/**
 * @file
 * @brief Programa para ajudar alunos a aprender multiplicação com perguntas aleatórias.
 *
 * O programa sorteia dois inteiros de 1 a 10 e pergunta ao usuário
 * o resultado da multiplicação. O usuário deve tentar até acertar, recebendo feedback.
 *
 */

#include <iostream>

int main() {
    const int MIN {1};    ///< Valor mínimo para os números aleatórios.
    const int MAX {10};   ///< Valor máximo para os números aleatórios.
    int num1, num2, resultado;

    while (true) {
        num1 = prog2::inteiroAleatorio(MIN, MAX);
        num2 = prog2::inteiroAleatorio(MIN, MAX);

        std::cout << "Qual é o resultado da expressão " << num1 << " X " << num2 << "? ";
        if (!(std::cin >> resultado)) {
            return std::cin.eof() ? 0 : 1;
        }

        while (resultado != (num1 * num2)) {
            std::cout << "Não. Tente novamente.\n";
            std::cout << "Qual é o resultado da expressão " << num1 << " X " << num2 << "? ";
            if (!(std::cin >> resultado)) {
                return std::cin.eof() ? 0 : 1;
            }
        }

        std::cout << "Muito bom!\n\n";
    }

}
