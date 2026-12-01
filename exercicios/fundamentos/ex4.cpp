/**
 * @file
 * @brief Programa para imprimir uma tabela formatada de números, seus quadrados e cubos.
 *
 * Este programa gera uma tabela com três colunas (Número, Quadrado e Cubo),
 * exibindo os valores de 0 a 5 em colunas de largura fixa.
 * Utiliza uma função auxiliar para formatar os números como strings com espaços à direita.
 *
 */

#include <iostream>
#include <string>
#include <cstddef>

/**
 * @brief Preenche uma coluna com espaços depois do valor.
 *
 * Esta função converte um valor inteiro em string e acrescenta espaços
 * à direita até atingir a largura desejada.
 *
 * @param valor   Número inteiro a ser formatado.
 * @param largura Número total de caracteres que a string final deve ter.
 * @return string String formatada com espaços à direita.
 */
std::string formatarColuna(int valor, std::size_t largura) {
    std::string texto = std::to_string(valor);
    if (texto.size() < largura) {
        texto.resize(largura, ' ');
    }
    return texto;
}

/**
 * @brief Função principal do programa.
 *
 * Gera uma tabela com três colunas (número, quadrado e cubo),
 * exibindo os valores de 0 a 5, alinhados de acordo com a formatação definida.
 *
 * @return int Código de saída do programa (0 para execução bem-sucedida).
 */
int main() {

    // Cabeçalho da tabela
    std::cout << "| Número: | Quadrado: | Cubo: |\n";
    std::cout << "|---------|-----------|-------|\n";

    // Loop para gerar as linhas da tabela
    for (int i = 0; i <= 5; i++) {
        std::cout << "| " << formatarColuna(i, 7) << "| " << formatarColuna(i*i, 9) << "| " << formatarColuna(i*i*i, 5) << "|\n";
    }

    return 0;
}
