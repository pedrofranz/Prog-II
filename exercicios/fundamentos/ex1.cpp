/**
 * @file
 * @brief Calcula o salário bruto e líquido de um empregado considerando horas extras,
 * descontos, sindicato e dependentes.
 *
 * O programa lê as horas trabalhadas e o número de dependentes, calcula o salário
 * bruto e líquido, aplicando bônus e descontos de acordo com as regras fornecidas.
 */

#include <iostream>
#include <algorithm>
#include <cmath>

/// Valor pago por hora normal
constexpr auto VALOR_HORA = 16.78;
/// Desconto fixo semanal do sindicato
constexpr auto DESCONTO_SINDICATO_SEMANAL = 10.0;
/// Bônus semanal para empregados com 3 ou mais dependentes
constexpr auto BONUS_DEPENDENTES = 35.0;

/**
 * @brief Função principal do programa.
 *
 * Lê o total de horas trabalhadas e o número de dependentes de um funcionário,
 * calcula o valor bruto, descontos e salário líquido, considerando horas extras
 * (50% adicionais), desconto do sindicato, previdência social, imposto de renda,
 * imposto estadual e bônus por dependentes.
 *
 * @return int Código de saída do programa (0 para execução bem-sucedida).
 */
int main() {
    int horas_totais;  ///< Total de horas trabalhadas pelo empregado
    int dependentes;   ///< Quantidade de dependentes do empregado

    std::cout << "Informe as horas totais trabalhadas: ";
    if (!(std::cin >> horas_totais)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    std::cout << "Informe a quantidade de dependentes do trabalhador(a): ";
    if (!(std::cin >> dependentes)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    /**
     * @brief Calcula a quantidade de semanas trabalhadas.
     * Usa ceil para arredondar para cima, evitando semanas fracionadas.
     */
    int semanas = static_cast<int>(std::ceil(horas_totais / 40.0));

    /**
     * @brief Calcula as horas extras.
     * Usa max para evitar que o valor seja negativo.
     */
    int horas_extras = std::max(0, horas_totais - semanas * 40);

    /// Horas normais = horas totais - horas extras
    int horas_normais = horas_totais - horas_extras;

    /**
     * @brief Cálculo do salário bruto.
     * Inclui horas normais e extras (pagas com adicional de 50%).
     */
    double bruto = (horas_normais * VALOR_HORA) + (horas_extras * VALOR_HORA * 1.5);

    /// Aplica bônus se o número de dependentes for 3 ou mais
    if (dependentes >= 3)
        bruto += semanas * BONUS_DEPENDENTES;

    /**
     * @brief Cálculo dos descontos.
     * Inclui previdência social (6%), imposto de renda (14%),
     * imposto estadual (5%) e desconto fixo semanal do sindicato.
     */
    double descontos = bruto * (0.06 + 0.14 + 0.05) + semanas * DESCONTO_SINDICATO_SEMANAL;

    /// Salário líquido = bruto - descontos
    double liquido = bruto - descontos;

    std::cout << "Salário bruto total: R$ " << bruto << std::endl;
    std::cout << "Total de descontos: R$ " << descontos << std::endl;
    std::cout << "Salário líquido total: R$ " << liquido << std::endl;

    return 0;
}
