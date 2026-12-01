/**
 * @file
 * @brief Calcula a soma da série S = 1 + 1/1! + 1/2! + ... + 1/N! para um dado N.
 *
 * O programa lê um valor inteiro positivo N e calcula a soma da série,
 * usando funções para calcular o fatorial e a soma da série.
 *
 */

#include <iostream>

/**
 * @brief Calcula o fatorial de um número inteiro x.
 *
 * @param x Número inteiro para calcular o fatorial (x >= 0).
 * @return float Resultado do fatorial de x.
 */
float fatorial(int x);

/**
 * @brief Calcula a soma da série S = 1 + 1/1! + 1/2! + ... + 1/x!.
 *
 * @param x Número inteiro que define o limite da série.
 * @return float Resultado da soma da série.
 */
float calcula(int x);

float fatorial(int x) {
    float sum{1};

    for (int i = x; i > 0; i--) {
        sum *= i;
    }
    return sum;
}

float calcula(int x) {
    float s{1};

    for (int i = 1; i <= x; i++) {
        s = s + 1/fatorial(i);
    }

    return s;
}

/**
 * @brief Função principal que lê o valor de N e exibe o resultado da soma da série.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main() {
    int x{0};

    std::cout << "Informe um valor para o cálculo da sequência: ";
    if (!(std::cin >> x)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    std::cout << "Valor da sequência é = " << calcula(x) << std::endl;

    return 0;
}
