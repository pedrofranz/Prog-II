/**
 * @file
 * @brief Função para gerar IDs únicos para grupos "alunos" e "professores".
 *
 * A função gerarID retorna um ID numérico único para cada chamada, baseado no grupo informado.
 * O ID é composto pelo código do grupo multiplicado por um fator e somado ao contador do grupo.
 * Grupos válidos são "alunos" e "professores". Para grupo inválido ou limite atingido retorna -1.
 *
 */

#include <string>
#include <iostream>

constexpr auto CODIGO_ALUNOS = 1;         /**< Código fixo para o grupo alunos */
constexpr auto CODIGO_PROFESSORES = 2;    /**< Código fixo para o grupo professores */
constexpr auto MULTIPLICADOR_ID = 1000;   /**< Fator multiplicador para diferenciar grupos */

/**
 * @brief Gera um ID único baseado no grupo informado.
 *
 * O ID gerado é composto pelo código do grupo multiplicado pelo multiplicador,
 * somado ao contador incremental específico do grupo.
 *
 * @param grupo Nome do grupo ("alunos" ou "professores").
 * @return O ID gerado, ou -1 se o grupo for inválido ou tiver atingido o limite.
 */
int gerarID(const std::string& grupo);

/**
 * @brief Implementação da função gerarID.
 */
int gerarID(const std::string& grupo) {
    static int contadorAlunos = 0;       /**< Contador estático para alunos */
    static int contadorProfessores = 0;  /**< Contador estático para professores */

    if (grupo != "alunos" && grupo != "professores") {
        return -1;  // grupo inválido ou limite atingido
    }

    int& contador = (grupo == "alunos") ? contadorAlunos : contadorProfessores;
    int codigoGrupo = (grupo == "alunos") ? CODIGO_ALUNOS : CODIGO_PROFESSORES;

    if (contador == MULTIPLICADOR_ID - 1) {
        return -1;
    }
    ++contador;

    return codigoGrupo * MULTIPLICADOR_ID + contador;
}

/**
 * @brief Função principal que testa a função gerarID.
 *
 * @return int Código de saída do programa.
 */
int main() {

    int idAluno1 = gerarID("alunos");
    int idAluno2 = gerarID("alunos");
    int idProfessor1 = gerarID("professores");
    int idInvalido = gerarID("administrativo");

    std::cout << "ID do primeiro aluno: " << idAluno1 << std::endl;
    std::cout << "ID do segundo aluno: " << idAluno2 << std::endl;
    std::cout << "ID do primeiro professor: " << idProfessor1 << std::endl;

    if (idInvalido == -1) {
        std::cout << "Grupo 'administrativo' inválido!" << std::endl;
    } else {
        std::cout << "ID do grupo inválido ou limite atingido: " << idInvalido << std::endl;
    }

    return 0;
}
