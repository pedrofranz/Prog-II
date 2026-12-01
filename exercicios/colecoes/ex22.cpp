/**
 * @file
 * @brief Calcula a média de dez valores reais.
 *
 * Este programa solicita ao usuário que informe 10 valores float, armazena-os em um array,
 * e calcula a média utilizando uma função que recebe o array como parâmetro.
 *
 */

#include <array>
#include <iostream>
#include <numeric>

/**
 * @brief Calcula a média dos valores contidos em um array de floats.
 *
 * @param valores Array de tamanho fixo 10.
 * @return Média aritmética dos valores.
 */
double calculaMedia(const std::array<float, 10>& valores) {
    const double soma = std::accumulate(valores.begin(), valores.end(), 0.0);
    return soma / valores.size();
}

/**
 * @brief Função principal que coleta os valores do usuário, chama a função de cálculo e exibe a média.
 *
 * @return int Código de saída do programa.
 */
int main() {

    std::array<float, 10> numeros;

    std::cout << "Informe 10 valores para o cálculo da média: ";
    for (float& numero : numeros) {
        if (!(std::cin >> numero)) {
            std::cerr << "Entrada inválida.\n";
            return 1;
        }
    }

    const double media = calculaMedia(numeros);
    std::cout << "Média dos valores: " << media << std::endl;

    return 0;
}
