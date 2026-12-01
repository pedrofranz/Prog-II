/**
 * @file
 * @brief Função para encontrar o maior valor em um array de inteiros usando laço for simplificado.
 *
 * O programa solicita ao usuário 10 valores inteiros, armazena-os em um array e utiliza
 * uma função para encontrar e retornar o maior valor presente no array.
 *
 */

#include <iostream>
#include <array>

/**
 * @brief Encontra o maior valor em um array de 10 elementos inteiros.
 *
 * A função percorre o array utilizando um loop for simplificado (range-based for)
 * para comparar e identificar o maior valor.
 *
 * @param x Array de inteiros com tamanho fixo 10.
 * @return int O maior valor encontrado no array.
 */
int acharMaior(const std::array<int, 10>& x) {
    int maior = x.front();
    for (int valor : x) {
        if (valor > maior) {
            maior = valor;
        }
    }
    return maior;
}

/**
 * @brief Função principal que coleta os valores do usuário, chama a função de encontrar maior e exibe o resultado.
 *
 * @return int Código de saída do programa.
 */
int main() {

    std::array<int, 10> numeros;

    std::cout << "Informe 10 valores para achar o maior: ";
    for (int& numero : numeros) {
        if (!(std::cin >> numero)) {
            std::cerr << "Entrada inválida.\n";
            return 1;
        }
    }

    int maior = acharMaior(numeros);
    std::cout << "Maior valor do conjunto de dados informados eh " << maior << std::endl;
    return 0;
}
