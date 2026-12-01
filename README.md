# Programação II

Este repositório reúne 24 exercícios de console em C++ e dois exemplos de programação orientada a objetos. Cada exercício tem um executável próprio, com a numeração da lista original.

| Pasta | Exercícios | Temas |
| --- | --- | --- |
| `exercicios/fundamentos` | 1–6 | Folha de pagamento, juros, IMC, saída formatada, conversão binária, média e moda |
| `exercicios/simulacoes` | 7, 8, 11 | Adivinhação, corrida da lebre e da tartaruga, treino de multiplicação |
| `exercicios/texto` | 9, 10, 12–14 | Maiúsculas, concatenação, inversão, separação de palavras e busca de substring |
| `exercicios/matematica` | 15–19 | Distância, triângulos, potências, fatoriais e séries |
| `exercicios/funcoes` | 20–21 | Templates e geração de identificadores |
| `exercicios/colecoes` | 22–24 | Média, máximo e produto de matrizes |
| `comum` | — | Geração de números aleatórios usada por três exercícios |
| `poo` | — | Classes `Conta` e `Fatura`, cada uma com seu programa de demonstração |

## Compilar e executar

Requisitos mínimos de configuração são um compilador com suporte a C++17 e CMake 3.16. Execute na raiz do repositório.

```sh
cmake -S . -B build
cmake --build build --config Release
```

Com Visual Studio e PowerShell, execute, por exemplo:

```powershell
.\build\Release\ex24.exe
.\build\Release\demo_conta.exe
.\build\Release\demo_fatura.exe
```

Com um gerador de configuração única, como Ninja, os executáveis ficam diretamente em `build`. No Linux ou macOS, use `./build/ex24`. O exercício 11 aceita fim da entrada para encerrar a sessão. O exercício 8 usa sequências ANSI para limpar e colorir o terminal.

Os exercícios usam regras didáticas. No exercício 1, o total de horas segue o cálculo original por semanas estimadas. Para calcular horas extras por semana, seria necessário informar as horas de cada semana.

## Documentação

Com o Doxygen instalado, execute `doxygen Doxyfile` na raiz e abra `docs-geradas/html/index.html`. Os comentários documentam os exercícios, as classes e as funções compartilhadas.

## Primeiro commit

O projeto ignora saídas de compilação, documentação gerada e configurações locais dos editores. Confira os arquivos antes do primeiro commit.

```sh
git status --short
git add .
git diff --cached --check
git diff --cached --stat
git commit -m "Organiza exercícios e exemplos de Programação II"
```
