/**
 * @file
 * @brief Calcula a distância entre dois pontos em um plano cartesiano.
 *
 * Este programa lê as coordenadas de dois pontos (x0, y0) e (x1, y1)
 * e calcula a distância euclidiana entre eles.
 *
 */

#include <iostream>
#include <cmath>

/**
 * @brief Calcula a distância entre dois pontos (x0, y0) e (x1, y1).
 *
 * Utiliza a fórmula da distância euclidiana:
 * `d = sqrt((x1 - x0)^2 + (y1 - y0)^2)`.
 *
 * @param x0 Coordenada x do primeiro ponto.
 * @param x1 Coordenada x do segundo ponto.
 * @param y0 Coordenada y do primeiro ponto.
 * @param y1 Coordenada y do segundo ponto.
 * @return Distância euclidiana entre os dois pontos.
 */
double calculaDistancia(int x0, int x1, int y0, int y1);

/**
 * @brief Implementação da função que calcula a distância entre dois pontos.
 */
double calculaDistancia(int x0, int x1, int y0, int y1) {
    return std::hypot(static_cast<double>(x1) - x0, static_cast<double>(y1) - y0);
}

/**
 * @brief Função principal do programa.
 *
 * Solicita ao usuário as coordenadas dos pontos e exibe a distância entre eles.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main() {
    int x0{0}, x1{0}, y0{0}, y1{0};

    std::cout << "Informe a coordenada x0 e y0:" << std::endl;
    std::cin >> x0;
    if (!(std::cin >> y0)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    std::cout << "Informe a coordenada x1 e y1:" << std::endl;
    std::cin >> x1;
    if (!(std::cin >> y1)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    const double result = calculaDistancia(x0, x1, y0, y1);

    std::cout << "A distância entre (" << x0 << ", " << y0 << ") e (" << x1 << ", " << y1 << ") é: " << result << std::endl;

    return 0;
}
