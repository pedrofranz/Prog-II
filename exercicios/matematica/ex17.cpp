/**
 * @file
 * @brief Calcula a potência de um número inteiro elevado a um expoente inteiro sem usar funções prontas.
 *
 * O programa lê dois valores inteiros X (base) e Z (expoente),
 * calcula X elevado a Z usando multiplicações sucessivas,
 * e exibe o resultado.
 *
 */

#include <iostream>

/**
 * @brief Função principal que executa o cálculo da potência.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main() {
    int x{0}, z{0}; ///< Base e expoente, respectivamente

    std::cout << "Informe um valor x: ";
    if (!(std::cin >> x)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }
    std::cout << "Informe um valor expoente z: ";
    if (!(std::cin >> z)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    if (z < 0) {
        std::cerr << "Informe um expoente não negativo.\n";
        return 1;
    }

    double resultado{1}; ///< Inicializa resultado com 1

    // Multiplica resultado por x, z vezes
    for (int i = 0; i < z; i++) {
        resultado *= x;
    }

    std::cout << "Número " << x << " elevado a " << z << " é " << resultado << ".\n";

    return 0;
}
