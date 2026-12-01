#include "fatura.hpp"

#include <algorithm>
#include <cmath>
#include <utility>

namespace prog2 {

Fatura::Fatura(std::string codigo, std::string descricao, int quantidade, double precoUnitario)
    : codigo_{std::move(codigo)}, descricao_{std::move(descricao)},
      quantidade_{std::max(0, quantidade)},
      precoUnitario_{std::isfinite(precoUnitario) && precoUnitario > 0 ? precoUnitario : 0} {}

double Fatura::total() const noexcept {
    return quantidade_ * precoUnitario_;
}

}
