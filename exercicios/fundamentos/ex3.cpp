#include <iomanip>
/**
 * @file
 * @brief Calcula o Índice de Massa Corporal (IMC) e classifica o resultado.
 *
 * O programa lê o peso e a altura do usuário, calcula o IMC usando a fórmula:
 * IMC = peso / (altura²), e classifica o resultado de acordo com a tabela de
 * referência da Organização Mundial da Saúde.
 */

#include <iostream>

/**
 * @brief Função principal do programa.
 *
 * Lê altura e peso do usuário, calcula o IMC e exibe a classificação:
 * - Muito abaixo do peso
 * - Abaixo do peso
 * - Peso normal
 * - Acima do peso
 * - Obesidade I
 * - Obesidade II
 * - Obesidade III
 *
 * @return int Código de retorno do programa (0 para sucesso).
 */
int main() {
    float altura{0}; ///< Altura do usuário em metros
    float peso{0};   ///< Peso do usuário em quilogramas

    std::cout << "Informe o tamanho da pessoa (m): ";
    if (!(std::cin >> altura)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    std::cout << "Informe o peso da pessoa (kg): ";
    if (!(std::cin >> peso)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    if (altura <= 0 || peso <= 0) {
        std::cerr << "Altura e peso devem ser positivos.\n";
        return 1;
    }

    /// Cálculo do IMC: peso / (altura²)
    float imc = peso / (altura * altura);

    /// Exibe o valor do IMC formatado
    std::cout << "Índice de massa corporal IMC: " << std::fixed << std::setprecision(2) << imc << std::endl;

    /// Classificação do IMC com base na tabela de referência
    if (imc < 17) {
        std::cout << "Muito abaixo do peso.\n";
    } else if (imc < 18.5) {
        std::cout << "Abaixo do peso.\n";
    } else if (imc < 25) {
        std::cout << "Peso normal.\n";
    } else if (imc < 30) {
        std::cout << "Acima do peso.\n";
    } else if (imc < 35) {
        std::cout << "Obesidade I.\n";
    } else if (imc < 40) {
        std::cout << "Obesidade II.\n";
    } else {
        std::cout << "Obesidade III.\n";
    }

    return 0;
}
