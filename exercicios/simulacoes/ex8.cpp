#include "aleatorio.hpp"
#include <algorithm>
#include <chrono>
/**
 * @file
 * @brief Simulação da corrida da lebre e da tartaruga com movimentos aleatórios.
 *
 * Este programa simula a famosa corrida da lebre e da tartaruga utilizando números aleatórios
 * para determinar os movimentos dos competidores a cada rodada. O progresso da corrida é
 * exibido no terminal com posições atualizadas e uma visualização simples da pista.
 *
 * A tartaruga e a lebre têm diferentes probabilidades para seus tipos de movimento,
 * e o programa determina o vencedor ou empate quando um deles alcança o final da pista.
 *
 */

#include <iostream>
#include <thread>

// Cores ANSI para destaque no terminal
constexpr auto VERDE = "\033[32m";    ///< Cor ANSI para a tartaruga.
constexpr auto VERMELHO = "\033[31m"; ///< Cor ANSI para uma colisão.
constexpr auto RESET = "\033[0m";     ///< Restaura a cor original do terminal.

// Parâmetros configuráveis
const int TAM_PISTA = 70;    /**< Tamanho total da pista da corrida */
const int DELAY_MS = 300;    /**< Tempo de espera em milissegundos entre as rodadas */

/**
 * @brief Calcula o movimento da tartaruga.
 *
 * Baseado em uma rolagem aleatória, a tartaruga pode avançar rápido (rolada de casco),
 * escorregar ou andar devagar.
 *
 * @param pos Posição atual da tartaruga.
 * @return int Nova posição da tartaruga após o movimento.
 */
int movimentoTartaruga(int pos);

/**
 * @brief Calcula o movimento da lebre.
 *
 * Baseado em uma rolagem aleatória, a lebre pode dormir, saltar longe, escorregar
 * ou andar devagar.
 *
 * @param pos Posição atual da lebre.
 * @return int Nova posição da lebre após o movimento.
 */
int movimentoLebre(int pos);

/**
 * @brief Limpa a tela do terminal utilizando sequências ANSI.
 *
 * Essa função limpa o terminal sem usar chamadas de sistema, apenas com códigos de controle ANSI.
 */
void limparTela();

/**
 * @brief Exibe o estado atual da corrida no terminal.
 *
 * Mostra a pista com as posições da tartaruga (T), da lebre (L), e um 'X' vermelho em caso de colisão.
 *
 * @param tartaruga Posição da tartaruga.
 * @param lebre Posição da lebre.
 */
void mostrar_corrida(int tartaruga, int lebre);

// --- Implementação das funções ---

int movimentoTartaruga(int pos) {
    int movimento = prog2::inteiroAleatorio(1, 10);
    if (movimento <= 5) {
        pos += 3;  // rolada de casco (passo rápido)
    } else if (movimento <= 7) {
        pos -= 6;  // escorregão
    } else {
        pos += 1;  // passo lento
    }

    return std::clamp(pos, 1, TAM_PISTA);
}

int movimentoLebre(int pos) {
    int movimento = prog2::inteiroAleatorio(1, 10);
    if (movimento <= 2) {
        // dorme (a vida tá mansa, deveria dormir mais)
    } else if (movimento <= 4) {
        pos += 9;  // salto grande
    } else if (movimento == 5) {
        pos -= 12; // escorregão grande
    } else if (movimento <= 8) {
        pos += 1;  // salto pequeno
    } else {
        pos -= 2;  // escorregão pequeno (nem para cair da montanha)
    }

    return std::clamp(pos, 1, TAM_PISTA);
}

void limparTela() {
    std::cout << "\033[2J\033[1;1H";
}

void mostrar_corrida(int tartaruga, int lebre) {
    for (int i = 1; i <= TAM_PISTA; i++) {
        if (i == tartaruga && i == lebre)
            std::cout << VERMELHO << "X" << RESET; // colisão entre os animais
        else if (i == tartaruga)
            std::cout << VERDE << "T" << RESET;
        else if (i == lebre)
            std::cout << "L";
        else
            std::cout << "-";
    }
    std::cout << std::endl;
}

/** @brief Simula a corrida até que pelo menos um animal chegue ao fim da pista. */
int main() {
    int tartaruga = 1;
    int lebre = 1;
    int rodadas = 0;

    std::cout << "BANG! E LÁ VÃO ELES! Rezem pela tartaruga...\n";

    while (true) {
        rodadas++;
        tartaruga = movimentoTartaruga(tartaruga);
        lebre = movimentoLebre(lebre);

        limparTela();
        std::cout << "Rodada: " << rodadas << std::endl;
        mostrar_corrida(tartaruga, lebre);
        std::cout << "Posição - Tartaruga: " << tartaruga << " | Lebre: " << lebre << std::endl;

        if (tartaruga >= TAM_PISTA && lebre >= TAM_PISTA) {
            std::cout << "\nEMPATE! Cenoura para um e folhas para o outro!\n";
            break;
        } else if (tartaruga >= TAM_PISTA) {
            std::cout << "\nA TARTARUGA VENCEU!!! LENTA E CONSTANTE VENCE A CORRIDA!\n";
            break;
        } else if (lebre >= TAM_PISTA) {
            std::cout << "\nA LEBRE VENCEU! Sorte dela que não dormiu demais!\n";
            break;
        }

        std::this_thread::sleep_for(std::chrono::milliseconds(DELAY_MS));
    }

    std::cout << "\nCorrida finalizada em " << rodadas << " rodadas!\n";
    return 0;
}
