/** @file
 *  @brief Demonstra o cálculo do total de duas faturas.
 */
#include "fatura.hpp"

#include <iomanip>
#include <iostream>

/** @brief Imprime os totais individuais e o total combinado das faturas. */
int main() {
    const prog2::Fatura processador{"6542", "Processador Intel", 87, 8756.0};
    const prog2::Fatura placa{"8089", "Placa de vídeo", 90, 14000.0};

    std::cout << std::fixed << std::setprecision(2);
    for (const auto* fatura : {&processador, &placa}) {
        std::cout << fatura->codigo() << " | " << fatura->descricao()
                  << " | " << fatura->quantidade() << " un. | R$ "
                  << fatura->total() << '\n';
    }
    std::cout << "Total das faturas R$ " << processador.total() + placa.total() << '\n';
}
