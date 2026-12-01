/**
 * @file
 * @brief Programa que lê uma string e imprime ela invertida.
 *
 * O programa recebe uma palavra ASCII, inverte a ordem dos bytes e exibe o resultado.
 *
 */

#include <algorithm>
#include <iostream>
#include <string>

/**
 * @brief Inverte a string recebida por referência.
 *
 * Realiza a troca dos caracteres da string de forma a inverter a ordem dos mesmos.
 *
 * @param x Referência para a string a ser invertida.
 */
void inverte(std::string& x) {
    std::reverse(x.begin(), x.end());
}

/**
 * @brief Função principal do programa.
 *
 * Solicita uma palavra ao usuário, chama a função para inverter a string e imprime o resultado.
 *
 * @return int Código de saída (0 para sucesso).
 */
int main() {

    std::string palavra;
    std::cout << "Informe uma palavra: ";
    if (!(std::cin >> palavra)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    inverte(palavra);
    std::cout << "Palavra invertida: " << palavra << std::endl;
    return 0;
}
