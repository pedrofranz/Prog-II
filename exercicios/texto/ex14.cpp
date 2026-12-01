/**
 * @file
 * @brief Programa para verificar se uma substring está contida em uma string.
 *
 * Este programa lê duas strings do usuário e informa se a segunda string está contida na primeira.
 *
 */

#include <iostream>
#include <string>

/**
 * @brief Função principal do programa.
 *
 * Solicita duas strings ao usuário e verifica se a segunda está contida na primeira, exibindo o resultado.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main() {
    std::string str, subStr;

    std::cout << "Informe a primeira palavra: ";
    if (!(std::cin >> str)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }
    std::cout << "Informe a segunda palavra: ";
    if (!(std::cin >> subStr)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    const auto pos = str.find(subStr);

    if(pos != std::string::npos) {
        std::cout << "A substring foi encontrada na string" << std::endl;
    } else {
        std::cout << "A substring não foi encontrada na string" << std::endl;
    }

    return 0;
}
