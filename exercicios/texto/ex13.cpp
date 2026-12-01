/**
 * @file
 * @brief Programa que lê uma linha de texto e separa as palavras usando espaços como delimitadores.
 *
 * O programa lê uma linha completa de texto, identifica as palavras delimitadas por espaços e
 * imprime cada palavra em uma nova linha.
 *
 */

#include <iostream>
#include <string>

/**
 * @brief Função principal do programa.
 *
 * Lê uma linha de texto do usuário, separa as palavras por espaços e exibe cada palavra em linha separada.
 *
 * @return int Código de saída do programa (0 para execução bem-sucedida).
 */
int main() {
    std::string linha;

    std::cout << "Informe uma linha de texto: ";
    if (!std::getline(std::cin, linha)) {
        return 1;
    }

    std::string palavra {""} ;

    for (int i = 0; linha[i] != '\0'; i++) {
        if (linha[i] != ' ') {
            palavra += linha[i];
        } else {
            if (palavra != "") {
                std::cout << palavra << std::endl;
                palavra = "";
            }
        }
    }

    if (palavra != "") {
        std::cout << palavra << std::endl;
    }

    return 0;
}
