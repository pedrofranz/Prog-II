#include <iostream>

/**
 * @file
 * @brief Converte um número binário (representado por dígitos 0 e 1) para decimal.
 *
 * O programa lê um número inteiro cujo dígitos são apenas 0s e 1s,
 * valida se é um número binário e converte para o valor decimal equivalente.
 */

/**
 * @brief Função principal do programa.
 *
 * Lê um número binário do usuário e converte para decimal.
 * Caso o número contenha dígitos diferentes de 0 e 1, exibe mensagem de erro.
 *
 * @return int Código de saída (0 para sucesso, 1 para erro).
 */
int main() {
    int binario;           ///< Número binário de entrada
    int decimal{0};        ///< Resultado decimal
    int base{1};           ///< Base multiplicativa para conversão (potência de 2)

    std::cout << "Digite um número binário (apenas 0s e 1s): ";
    if (!(std::cin >> binario)) {
        std::cerr << "Entrada inválida.\n";
        return 1;
    }

    if (binario < 0) {
        std::cerr << "Informe um binário sem sinal.\n";
        return 1;
    }

    while (binario > 0) {
        int ultimoDigito = binario % 10;  ///< Último dígito do número binário

        // Validação: dígito deve ser 0 ou 1
        if (ultimoDigito != 0 && ultimoDigito != 1) {
            std::cout << "Erro: Número não é binário!" << std::endl;
            return 1;  // Sai com código de erro
        }

        decimal += ultimoDigito * base;  ///< Soma do valor decimal parcial
        base *= 2;                       ///< Atualiza a base para o próximo dígito (potência de 2)
        binario /= 10;                   ///< Remove o último dígito do número binário
    }

    std::cout << "O valor decimal é: " << decimal << std::endl;
    return 0;
}
