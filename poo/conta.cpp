#include "conta.hpp"

#include <cmath>
#include <utility>

namespace prog2 {

Conta::Conta(std::string titular, std::string cpf, int numero, double saldoInicial)
    : titular_{std::move(titular)}, cpf_{std::move(cpf)}, numero_{numero},
      saldo_{std::isfinite(saldoInicial) && saldoInicial > 0 ? saldoInicial : 0} {}

bool Conta::depositar(double valor) {
    const double novoSaldo = saldo_ + valor;
    if (!(valor > 0) || !std::isfinite(novoSaldo)) {
        return false;
    }
    saldo_ = novoSaldo;
    return true;
}

bool Conta::sacar(double valor) {
    if (!(valor > 0 && valor <= saldo_)) {
        return false;
    }
    saldo_ -= valor;
    return true;
}

}
