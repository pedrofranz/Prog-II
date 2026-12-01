#pragma once

#include <string>

namespace prog2 {

/** @brief Conta bancária usada no exemplo de encapsulamento. */
class Conta {
public:
    Conta() = default;

    /** @brief Cria uma conta. Um saldo inicial negativo é convertido em zero.
     *  @param titular Nome do titular.
     *  @param cpf Identificação do titular.
     *  @param numero Número da conta.
     *  @param saldoInicial Saldo de abertura.
     */
    Conta(std::string titular, std::string cpf, int numero, double saldoInicial);

    /// Identifica o titular.
    const std::string& titular() const noexcept { return titular_; }
    /// Retorna o CPF cadastrado.
    const std::string& cpf() const noexcept { return cpf_; }
    /// Retorna o número da conta.
    int numero() const noexcept { return numero_; }
    /// Retorna o saldo disponível.
    double saldo() const noexcept { return saldo_; }

    /** @brief Deposita um valor positivo.
     *  @param valor Valor do depósito.
     *  @return true quando o depósito é aceito.
     */
    bool depositar(double valor);

    /** @brief Saca um valor positivo se houver saldo suficiente.
     *  @param valor Valor do saque.
     *  @return true quando o saque é efetuado.
     */
    bool sacar(double valor);

private:
    std::string titular_;
    std::string cpf_;
    int numero_{};
    double saldo_{};
};

}
