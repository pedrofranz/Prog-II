#include <iostream>
#include <vector>

/**
 * @file
 * @brief Calcula a média e a moda de uma sequência de valores inteiros fornecidos pelo usuário.
 *
 * O programa lê vários valores inteiros do usuário até que ele decida parar,
 * calcula a média dos valores e determina a moda (valor que aparece com maior frequência).
 * Caso todos os números apareçam apenas uma vez, informa que não há moda.
 */

/**
 * @brief Função principal do programa.
 *
 * Realiza a leitura dos números, cálculo da média e da moda,
 * e exibe os resultados.
 *
 * @return int Código de saída do programa (0 para sucesso).
 */
int main() {
    std::vector<float> numeros; ///< Vetor que armazena os números informados pelo usuário
    float num;             ///< Número lido na entrada
    char flag;             ///< Flag para controle de repetição ('1' para continuar, '0' para sair)

    // Leitura dos números enquanto o usuário desejar continuar
    do {
        std::cout << "Informe um valor: ";
        if (!(std::cin >> num)) {
            std::cerr << "Entrada inválida.\n";
            return 1;
        }
        numeros.push_back(num);

        std::cout << "Digite 1 para continuar ou 0 para sair: ";
        if (!(std::cin >> flag)) {
            std::cerr << "Entrada inválida.\n";
            return 1;
        }
    } while (flag == '1');

    // Cálculo da média
    float soma {0.0f};
    for (float valor : numeros) {
        soma += valor;
    }
    float media = soma / numeros.size();

    // Cálculo da moda
    float moda = numeros[0];       ///< Valor da moda
    int maxFrequencia = 0;         ///< Frequência máxima encontrada

    for (float candidato : numeros) {
        int frequencia = 0;
        for (float valor : numeros) {
            if (valor == candidato) {
                frequencia++;
            }
        }
        if (frequencia > maxFrequencia) {
            maxFrequencia = frequencia;
            moda = candidato;
        }
    }

    // Exibição dos resultados
    std::cout << "\nMédia: " << media << std::endl;

    if (maxFrequencia == 1) {
        std::cout << "Não há moda (todos os números aparecem apenas uma vez)." << std::endl;
    } else {
        std::cout << "Moda: " << moda << " (aparece " << maxFrequencia << " vezes)" << std::endl;
    }

    return 0;
}
