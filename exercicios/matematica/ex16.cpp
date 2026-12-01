/**
 * @file
 * @brief Verifica se três valores podem ser lados de um triângulo e identifica seu tipo.
 *
 * A função verifica se os comprimentos informados podem formar um triângulo,
 * baseado na propriedade que cada lado deve ser menor que a soma dos outros dois.
 * Retorna:
 * - 0: Não forma triângulo
 * - 1: Triângulo equilátero (3 lados iguais)
 * - 2: Triângulo isósceles (2 lados iguais)
 * - 3: Triângulo escaleno (3 lados diferentes)
 *
 * @author SeuNome
 * @date 2025-08-11
 */

#include <iostream>

/**
 * @brief Verifica o tipo de triângulo formado pelos lados x, y e z.
 *
 * @param x Comprimento do lado x.
 * @param y Comprimento do lado y.
 * @param z Comprimento do lado z.
 * @return int Código do tipo de triângulo:
 *             - 0: Não forma triângulo
 *             - 1: Equilátero
 *             - 2: Isósceles
 *             - 3: Escaleno
 */
int verificaTriangulo(double x, double y, double z);

/**
 * @brief Implementação da função que verifica o tipo de triângulo.
 */
int verificaTriangulo(double x, double y, double z) {
    if (x < y + z && y < x + z && z < x + y) {
        if (x == y && y == z) {
            return 1;
        } else if (x == y || y == z || x == z) {
            return 2;
        } else {
            return 3;
        }
    } else {
        return 0;
    }
}

/**
 * @brief Função principal que lê os lados, chama a função de verificação e exibe o resultado.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main() {
    double x, y, z;

    std::cout << "Informe os valores de X, Y e Z na ordem apresentada:\n";
    if (!(std::cin >> x >> y >> z)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    int tipo = verificaTriangulo(x, y, z);

    if (tipo == 0) {
        std::cout << "Retorno 0, portanto não é triângulo\n";
    } else if (tipo == 1) {
        std::cout << "Retorno 1, portanto é um triângulo equilátero\n";
    } else if (tipo == 2) {
        std::cout << "Retorno 2, portanto é um triângulo isósceles\n";
    } else if (tipo == 3) {
        std::cout << "Retorno 3, portanto é um triângulo escaleno\n";
    }

    return 0;
}
