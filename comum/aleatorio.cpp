#include "aleatorio.hpp"

#include <random>

namespace prog2 {
int inteiroAleatorio(int minimo, int maximo) {
    static thread_local std::mt19937 gerador{std::random_device{}()};
    std::uniform_int_distribution<int> distribuicao{minimo, maximo};
    return distribuicao(gerador);
}
}
