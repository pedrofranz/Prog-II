/**
 * @file
 * @brief Calcula o valor da função exponencial e^x usando a série de Taylor.
 *
 * O programa lê um valor x e calcula e^x pela soma da série:
 * e^x = 1 + x + x^2/2! + x^3/3! + ... até que o termo seja menor que 1e-6.
 *
 */

#include <iostream>
#include <cmath>

/**
 * @brief Calcula o fatorial de um número inteiro x.
 *
 * @param x Número inteiro para calcular o fatorial (x >= 0).
 * @return double Resultado do fatorial de x.
 */
double fatorial(int x);

double fatorial(int x) {
    double sum{1};
    for (int aux = 1; aux <= x; aux++) {
        sum *= aux;
    }
    return sum;
}

/**
 * @brief Função principal que lê o valor de x e calcula e^x pela série de Taylor.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main() {
    double x;
    std::cout << "Informe o valor para o cálculo: ";
    if (!(std::cin >> x)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    double soma{1.0};
    int i{1};
    double termo{1.0};

    const double LIMITE = 1e-6;

    do {
        termo = std::pow(x, i) / fatorial(i);
        soma += termo;
        i++;
    } while (std::fabs(termo) > LIMITE);

    std::cout << "Valor do cálculo: " << soma << std::endl;

    return 0;
}
