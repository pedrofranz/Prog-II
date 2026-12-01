#pragma once

#include <string>

namespace prog2 {

/** @brief Representa a cobrança por uma única peça e sua quantidade. */
class Fatura {
public:
    Fatura() = default;

    /** @brief Cria uma fatura. Quantidade ou preço inválidos viram zero.
     *  @param codigo Código da peça.
     *  @param descricao Descrição da peça.
     *  @param quantidade Número de unidades.
     *  @param precoUnitario Preço por unidade.
     */
    Fatura(std::string codigo, std::string descricao, int quantidade, double precoUnitario);

    /// Retorna o código da peça.
    const std::string& codigo() const noexcept { return codigo_; }
    /// Retorna a descrição da peça.
    const std::string& descricao() const noexcept { return descricao_; }
    /// Retorna o número de unidades faturadas.
    int quantidade() const noexcept { return quantidade_; }
    /// Retorna o preço de uma unidade.
    double precoUnitario() const noexcept { return precoUnitario_; }
    /// Calcula o total a partir da quantidade e do preço da própria fatura.
    double total() const noexcept;

private:
    std::string codigo_;
    std::string descricao_;
    int quantidade_{};
    double precoUnitario_{};
};

}
