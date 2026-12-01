/**
 * @file
 * @brief Converte uma string para maiúsculas sem usar métodos prontos da classe string.
 *
 * Este programa contém uma função que recebe uma string e imprime a mesma string
 * com todos os caracteres minúsculos convertidos para maiúsculos usando manipulação direta
 * dos códigos ASCII. Caracteres que não são letras minúsculas permanecem inalterados.
 *
 * @date 2025-08-11
 */

#include <iostream>
#include <string>

/**
 * @brief Converte e imprime uma string com todos os caracteres minúsculos em maiúsculos.
 *
 * A função percorre a string caractere a caractere, verifica se o caractere está
 * no intervalo de letras minúsculas ('a' a 'z') e, se estiver, converte subtraindo 32
 * do código ASCII para obter a letra maiúscula correspondente.
 *
 * Caracteres que não estão no intervalo de letras minúsculas são impressos sem alteração.
 *
 * @param palavra String a ser convertida para maiúsculas.
 */
void transMaiuscula(std::string palavra);

/**
 * @brief Função principal do programa.
 *
 * Solicita uma palavra ao usuário e chama a função que converte e imprime essa palavra em maiúsculas.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main();

// --- Implementação das funções ---

void transMaiuscula(std::string palavra) {
    for (int i = 0; palavra[i] != '\0'; i++) {
        if (palavra[i] >= 'a' && palavra[i] <= 'z') {
            palavra[i] -= 32;
        }
        std::cout << palavra[i];
    }
    std::cout << "\n";
}

int main() {
    std::string palavra;

    std::cout << "Informe a palavra para passar para maiúscula: ";
    if (!(std::cin >> palavra)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    transMaiuscula(palavra);

    return 0;
}
