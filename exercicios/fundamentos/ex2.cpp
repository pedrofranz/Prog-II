/**
 * @file
 * @brief Calcula o tempo e o total de juros pagos na quitação de um aparelho com plano de crediário.
 *
 * O programa recebe o preço do aparelho, aplica juros mensais de 1,5% e
 * parcelas fixas de R$ 50. Parte do pagamento cobre os juros, o restante
 * amortiza (reduz) a dívida. O último pagamento pode ser inferior a R$ 50.
 */

#include <iostream>
#include <cmath>

/**
 * @brief Função principal do programa.
 *
 * O programa solicita o preço do aparelho, simula o pagamento mês a mês,
 * aplicando juros de 1,5% sobre o saldo devedor e amortizando o restante com
 * parcelas fixas de R$ 50 até quitar a dívida.
 *
 * @return int Código de retorno (0 = sucesso).
 */
int main() {
    double preco_aparelho;     ///< Preço inicial do aparelho
    double juros_totais {0};   ///< Soma total dos juros pagos
    double saldo_devedor;      ///< Valor que ainda falta pagar
    double juros_mes;          ///< Juros pagos no mês atual
    double amortizacao;        ///< Parte da parcela que reduz a dívida
    int meses {0};            ///< Quantidade de meses necessários para quitar

    /// Entrada do preço do aparelho
    std::cout << "Informe o preço do aparelho que deseja comprar: ";
    if (!(std::cin >> preco_aparelho)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    constexpr double parcela = 50.0;
    constexpr double taxaMensal = 0.015;
    if (!std::isfinite(preco_aparelho) || preco_aparelho < 0 || preco_aparelho >= parcela / taxaMensal) {
        std::cerr << "Preço incompatível com as parcelas de R$ 50.\n";
        return 1;
    }

    /// Saldo inicial é o preço do aparelho
    saldo_devedor = preco_aparelho;

    /**
     * @brief Loop que simula o pagamento mensal.
     * Continua enquanto existir saldo devedor.
     */
    while (saldo_devedor > 0) {
        /// Calcula juros do mês (1,5% sobre saldo devedor)
        juros_mes = saldo_devedor * taxaMensal;
        juros_totais += juros_mes; ///< Acumula total de juros pagos

        /**
         * Caso especial: último pagamento.
         * Se o saldo mais juros for menor ou igual a 50,
         * paga tudo de uma vez (última parcela menor que R$ 50).
         */
        if (saldo_devedor + juros_mes <= parcela) {
            amortizacao = saldo_devedor; ///< Amortiza todo o saldo
            saldo_devedor = 0;           ///< Quita a dívida
        } else {
            /// Amortização = parcela de R$ 50 menos os juros do mês
            amortizacao = parcela - juros_mes;
            const double novoSaldo = saldo_devedor - amortizacao;
            if (novoSaldo >= saldo_devedor) {
                std::cerr << "Preço incompatível com as parcelas de R$ 50.\n";
                return 1;
            }
            saldo_devedor = novoSaldo;
        }

        meses++; ///< Incrementa contador de meses
    }

    /// Saída dos resultados
    std::cout << "Meses para quitar: " << meses << std::endl;
    std::cout << "Total de juros pagos: R$ " << juros_totais << std::endl;

    return 0;
}
