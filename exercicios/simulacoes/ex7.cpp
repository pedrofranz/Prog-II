#include "aleatorio.hpp"
/**
 * @file
 * @brief Implementa o jogo "Adivinhe o Número" com dicas de faixa.
 *
 * O programa escolhe um número aleatório entre 1 e 1000 e permite que o usuário
 * tente adivinhá-lo. Após cada tentativa, o programa informa se o palpite foi
 * muito alto ou muito baixo, e fornece uma dica sobre o intervalo onde
 * o número pode estar. O jogo continua até o usuário acertar o número.
 *
 */

#include <iostream>

/**
 * @brief Exibe a faixa à qual pertence o número secreto.
 *
 * @param numeroSecreto O número que o jogador tenta adivinhar.
 */
static void exibirDicaFaixa(int numeroSecreto) {
    if (numeroSecreto < 300) {
        std::cout << "Seu número está entre 1 e 299.\n";
    }
    else if (numeroSecreto < 600) {
        std::cout << "Seu número está entre 300 e 599.\n";
    }
    else {
        std::cout << "Seu número está entre 600 e 1000.\n";
    }
}

/**
 * @brief Função principal do programa.
 *
 * Executa o loop do jogo onde o usuário tenta adivinhar o número secreto,
 * recebe feedback e dicas até acertar.
 *
 * @return int Código de saída (0 para sucesso).
 */

int main() {
    const int MIN {1};             ///< Valor mínimo do intervalo
    const int MAX {1000};          ///< Valor máximo do intervalo
    int num_papites {0};           ///< Contador de tentativas do usuário
    int palpite {0};               ///< Valor do palpite atual

    int numeroSecreto = prog2::inteiroAleatorio(MIN, MAX);

    std::cout << "Adivinhe o número que está entre " << MIN << " e " << MAX << ":\n";

    while (palpite != numeroSecreto) {
        std::cout << "Informe um número: ";
        if (!(std::cin >> palpite)) {
            std::cerr << "Entrada inválida.\n";
            return 1;
        }

        if (palpite > numeroSecreto) {
            std::cout << "Muito alto. ";
            exibirDicaFaixa(numeroSecreto);
        } else if (palpite < numeroSecreto) {
            std::cout << "Muito baixo. ";
            exibirDicaFaixa(numeroSecreto);
        }
        num_papites++;
    }

    std::cout << "Parabéns, você acertou! Foram usadas " << num_papites << " tentativas.\n";
    return 0;
}
