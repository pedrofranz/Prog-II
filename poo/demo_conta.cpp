/** @file
 *  @brief Demonstra depósitos, saques e consulta de saldo.
 */
#include "conta.hpp"

#include <iomanip>
#include <iostream>

/** @brief Executa as operações da demonstração de conta. */
int main() {
    prog2::Conta conta{"Cliente de exemplo", "00000000000", 90, 180.0};
    if (!conta.depositar(50.0) || !conta.sacar(30.0)) {
        std::cerr << "Falha ao movimentar a conta.\n";
        return 1;
    }
    std::cout << conta.titular() << " | Conta " << conta.numero()
              << " | Saldo R$ " << std::fixed << std::setprecision(2)
              << conta.saldo() << '\n';
}
