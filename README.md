# Algoritmos e Lógica - Curso em Vídeo (Guanabara)

Repositório pessoal para acompanhar o curso de **Algoritmos e Lógica de Programação** do Gustavo Guanabara (Curso em Vídeo), com as soluções dos exercícios feitos ao longo das aulas:

- **79 problemas do [beecrowd](https://judge.beecrowd.com/)**, divididos por aula.
- **21 exercícios selecionados da lista do Guanabara** ([listas/selecao.md](listas/selecao.md)), que cobrem o que o beecrowd não treina: números aleatórios, laços controlados pelo usuário, ordenação, vetores paralelos, procedimentos e funções.

## Objetivos

- Praticar lógica de programação resolvendo os exercícios propostos em cada aula.
- Complementar o beecrowd com a lista de exercícios selecionados do Guanabara.
- Guardar o histórico de evolução com commits pequenos e descritivos.
- Manter os exercícios organizados por aula, para servir de consulta no futuro.
- Exercitar o fluxo básico de Git (branches, commits, merge) mesmo em um projeto individual.

## Linguagens

A ideia é resolver cada exercício em até três versões:

| Linguagem | Extensão | Ferramenta |
|-----------|----------|------------|
| Portugol  | `.alg`   | [VisuAlg](https://visualg3.com.br/) |
| C         | `.c`     | `gcc` |
| Python    | `.py`    | Python 3 |

As três versões de um exercício ficam na mesma pasta e com o mesmo nome, mudando só a extensão. Se outra linguagem passar a ser usada, ela será adicionada aqui.

## Estrutura

```
exercicios/
├── aula-02/                  # beecrowd, uma pasta por aula
│   ├── 1000-hello-world.alg
│   ├── 1000-hello-world.c
│   └── 1000-hello-world.py
├── aula-03/
│   └── ...
└── selecao/                  # lista selecionada do Guanabara
    ├── 01-ano-bissexto.py
    └── ...
listas/
├── selecao.md                # enunciados e checklist da seleção
└── exercicios-algoritmos-selecao.pdf
```

- **beecrowd:** uma pasta por aula, `aula-XX` (dois dígitos). Um arquivo por exercício, `<id-beecrowd>-<nome-curto>.<ext>`.
  - Ex.: `exercicios/aula-02/1000-hello-world.c`
  - Aulas sem exercícios não têm pasta.
- **Seleção do Guanabara:** todos em `exercicios/selecao/`. Um arquivo por exercício, `<nº-na-seleção>-<nome-curto>.<ext>`, com o número em dois dígitos (01 a 21).
  - Ex.: `exercicios/selecao/11-ordenacao.c`
- Nomes de arquivo sempre em minúsculas, sem acento e com hífens.

## Exercícios por aula

> A lista abaixo é atualizada conforme o curso avança. Ela é ordenada pelo número da aula e, dentro de cada aula, pelo ID do beecrowd. O beecrowd não aceita Portugol, então a versão enviada ao juiz é sempre a de C ou Python.

| Bloco                                    | Exercícios                       |
|------------------------------------------|----------------------------------|
| Aula 02: Primeiro algoritmo (escreva)    | 1000                             |
| Aula 03: Entrada e operadores            | 1001 a 1013 e 1015 a 1020        |
| Aula 07: Condicionais 1 (se/senão)       | 1035, 1036, 1043, 1044 e 1046    |
| Aula 08: Condicionais 2 (aninhadas e escolha) | 1037, 1038, 1040, 1041, 1045, 1047, 1048, 1049, 1050, 1051 e 1052 |
| Aula 09: Repetição 1 (enquanto)          | 1113, 1114, 1115, 1117, 1150, 1154 e 1160 |

A lista completa, com o link de cada problema e as linguagens usadas:

| Aula | Tema                          | ID   | Problema                                                              | Soluções            |
|------|-------------------------------|------|-----------------------------------------------------------------------|---------------------|
| 01   | Sem exercícios                | —    | —                                                                     | —                   |
| 02   | Primeiro algoritmo (escreva)  | 1000 | [Hello World!](https://judge.beecrowd.com/pt/problems/view/1000)      | Portugol, C, Python |
| 03   | Entrada e operadores          | 1001 | [Extremamente Básico](https://judge.beecrowd.com/pt/problems/view/1001) | Portugol, C       |
| 03   | Entrada e operadores          | 1002 | [Área do Círculo](https://judge.beecrowd.com/pt/problems/view/1002) | C                   |
| 03   | Entrada e operadores          | 1003 | [Soma Simples](https://judge.beecrowd.com/pt/problems/view/1003)      | C                   |
| 03   | Entrada e operadores          | 1004 | [Produto Simples](https://judge.beecrowd.com/pt/problems/view/1004)   | C                   |
| 03   | Entrada e operadores          | 1005 | [Média 1](https://judge.beecrowd.com/pt/problems/view/1005)           | C                   |
| 03   | Entrada e operadores          | 1006 | [Média 2](https://judge.beecrowd.com/pt/problems/view/1006)           | C                   |
| 03   | Entrada e operadores          | 1007 | [Diferença](https://judge.beecrowd.com/pt/problems/view/1007)         | C                   |
| 03   | Entrada e operadores          | 1008 | [Salário](https://judge.beecrowd.com/pt/problems/view/1008)           | C                   |
| 03   | Entrada e operadores          | 1009 | [Salário com Bônus](https://judge.beecrowd.com/pt/problems/view/1009) | C                   |
| 03   | Entrada e operadores          | 1010 | [Cálculo Simples](https://judge.beecrowd.com/pt/problems/view/1010)   | C                   |
| 03   | Entrada e operadores          | 1011 | [Esfera](https://judge.beecrowd.com/pt/problems/view/1011) | C                   |
| 03   | Entrada e operadores          | 1012 | [Área](https://judge.beecrowd.com/pt/problems/view/1012) | C                   |
| 03   | Entrada e operadores          | 1013 | [O Maior](https://judge.beecrowd.com/pt/problems/view/1013) | C                   |
| 03   | Entrada e operadores          | 1015 | [Distância Entre Dois Pontos](https://judge.beecrowd.com/pt/problems/view/1015) | C                   |
| 03   | Entrada e operadores          | 1016 | [Distância](https://judge.beecrowd.com/pt/problems/view/1016) | C                   |
| 03   | Entrada e operadores          | 1017 | [Gasto de Combustível](https://judge.beecrowd.com/pt/problems/view/1017) | C                   |
| 03   | Entrada e operadores          | 1018 | [Cédulas](https://judge.beecrowd.com/pt/problems/view/1018) | C                   |
| 03   | Entrada e operadores          | 1019 | [Conversão de Tempo](https://judge.beecrowd.com/pt/problems/view/1019) | C                   |
| 03   | Entrada e operadores          | 1020 | [Idade em Dias](https://judge.beecrowd.com/pt/problems/view/1020) | C                   |
| 07   | Condicionais 1 (se/senão)     | 1035 | [Teste de Seleção 1](https://judge.beecrowd.com/pt/problems/view/1035) | C                   |
| 07   | Condicionais 1 (se/senão)     | 1036 | [Fórmula de Bhaskara](https://judge.beecrowd.com/pt/problems/view/1036) | C                   |
| 07   | Condicionais 1 (se/senão)     | 1043 | [Triângulo](https://judge.beecrowd.com/pt/problems/view/1043) | C                   |
| 07   | Condicionais 1 (se/senão)     | 1044 | [Múltiplos](https://judge.beecrowd.com/pt/problems/view/1044) | C                   |
| 07   | Condicionais 1 (se/senão)     | 1046 | [Tempo de Jogo](https://judge.beecrowd.com/pt/problems/view/1046) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1037 | [Intervalo](https://judge.beecrowd.com/pt/problems/view/1037) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1038 | [Lanche](https://judge.beecrowd.com/pt/problems/view/1038) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1040 | [Média 3](https://judge.beecrowd.com/pt/problems/view/1040) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1041 | [Coordenadas de um Ponto](https://judge.beecrowd.com/pt/problems/view/1041) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1045 | [Tipos de Triângulos](https://judge.beecrowd.com/pt/problems/view/1045) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1047 | [Tempo de Jogo com Minutos](https://judge.beecrowd.com/pt/problems/view/1047) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1048 | [Aumento de Salário](https://judge.beecrowd.com/pt/problems/view/1048) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1049 | [Animal](https://judge.beecrowd.com/pt/problems/view/1049) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1050 | [DDD](https://judge.beecrowd.com/pt/problems/view/1050) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1051 | [Imposto de Renda](https://judge.beecrowd.com/pt/problems/view/1051) | C                   |
| 08   | Condicionais 2 (aninhadas e escolha) | 1052 | [Mês](https://judge.beecrowd.com/pt/problems/view/1052) | C                   |
| 09   | Repetição 1 (enquanto) | 1113 | [Crescente e Decrescente](https://judge.beecrowd.com/pt/problems/view/1113) | C                   |
| 09   | Repetição 1 (enquanto) | 1114 | [Senha Fixa](https://judge.beecrowd.com/pt/problems/view/1114) | C                   |
| 09   | Repetição 1 (enquanto) | 1115 | [Quadrante](https://judge.beecrowd.com/pt/problems/view/1115) | C                   |
| 09   | Repetição 1 (enquanto) | 1117 | [Validação de Nota](https://judge.beecrowd.com/pt/problems/view/1117) | C                   |
| 09   | Repetição 1 (enquanto) | 1150 | [Ultrapassando Z](https://judge.beecrowd.com/pt/problems/view/1150) | C                   |
| 09   | Repetição 1 (enquanto) | 1154 | [Idades](https://judge.beecrowd.com/pt/problems/view/1154) | C                   |
| 09   | Repetição 1 (enquanto) | 1160 | [Crescimento Populacional](https://judge.beecrowd.com/pt/problems/view/1160) | C                   |
| 10   | Repetição 2 (repita) | 1118 | [Várias Notas com Validação](https://judge.beecrowd.com/pt/problems/view/1118) | Pendente            |
| 10   | Repetição 2 (repita) | 1131 | [Grenais](https://judge.beecrowd.com/pt/problems/view/1131) | Pendente            |
| 10   | Repetição 2 (repita) | 1134 | [Tipo de Combustível](https://judge.beecrowd.com/pt/problems/view/1134) | Pendente            |

## Lista selecionada do Guanabara

São 21 exercícios em 5 blocos. Os enunciados completos e o checklist de progresso estão em [listas/selecao.md](listas/selecao.md).

| Bloco                          | Exercícios |
|--------------------------------|------------|
| Condições e números aleatórios | 1 a 3      |
| Laços com controle             | 4 a 7      |
| Vetores                        | 8 a 12     |
| Procedimentos                  | 13 a 18    |
| Funções com retorno            | 19 a 21    |

Alguns exercícios usam números aleatórios ou pedem várias entradas interativas. Por isso, é melhor rodar no terminal digitando a entrada do que redirecionar de um arquivo.

## Como rodar

Os exercícios do beecrowd leem da entrada padrão (`stdin`) e escrevem na saída padrão (`stdout`). Dá para digitar a entrada no terminal ou redirecionar de um arquivo.

### Portugol (VisuAlg)

Abra o arquivo `.alg` no VisuAlg e execute com **F9**. A entrada é digitada na janela de execução.

> Os arquivos `.alg` são salvos pelo VisuAlg em ANSI (Latin-1). Por isso os acentos podem aparecer trocados no GitHub, mas abrem certo no VisuAlg.

### C

Requer o `gcc` (no Windows, via [MSYS2/MinGW](https://www.msys2.org/) ou WSL).

```bash
gcc exercicios/aula-02/1000-hello-world.c -o programa -lm
./programa
```

Com a entrada em um arquivo:

```bash
./programa < entrada.txt
```

> O `-lm` liga a biblioteca de matemática (`math.h`), usada em vários exercícios. No Windows o executável gerado é `programa.exe`.

### Python

Requer Python 3.

```bash
python exercicios/aula-02/1000-hello-world.py
python exercicios/aula-02/1000-hello-world.py < entrada.txt
```

> No PowerShell, o redirecionamento `<` não funciona. Use: `Get-Content entrada.txt | python arquivo.py`

## Fluxo de trabalho com Git

Regras:

1. A branch `main` só recebe código que funciona (aceito no beecrowd ou testado).
2. Toda mudança é feita em uma branch própria, criada a partir da `main` atualizada, nomeada seguindo [Conventional Commits](https://www.conventionalcommits.org/pt-br/): `<tipo>/<descricao-curta>`, por exemplo `feat/aula-01`, `fix/1005-arredondamento`, `docs/atualizar-readme`. Tipos mais usados:
   - `feat/`: novo exercício ou aula
   - `fix/`: correção de uma solução
   - `refactor/`: melhoria no código sem mudar o resultado
   - `docs/`: documentação
   - `test/`: arquivos de entrada/saída de teste
   - `chore/`: tarefas de manutenção (estrutura, `.gitignore`, configs)
3. As mensagens de commit também seguem Conventional Commits: `<tipo>: <descrição>` (ex.: `feat: adiciona 1001 extremamente basico em C`).
4. Ao terminar, faça o merge da branch na `main` localmente e apague a branch. A exceção é a `docs/atualizar-readme`, que é permanente e usada para todas as atualizações do README.
5. Antes de começar algo novo, sempre atualize sua `main` local com `git pull`.

Exemplos de mensagens:

```
feat: adiciona 1001 extremamente basico em C
fix: corrige arredondamento da media no 1005
refactor: simplifica leitura de entrada no 1010
docs: atualiza lista de exercicios da aula 03
chore: adiciona .gitignore para executaveis
```

### Comandos básicos

Atualizar a `main` local antes de começar algo novo:

```bash
git checkout main
git pull
```

Criar uma branch a partir da `main` atualizada, usando o padrão `<tipo>/<descricao-curta>`:

```bash
git checkout -b feat/aula-01
```

Ver o que foi alterado:

```bash
git status
git diff
```

Adicionar e commitar as mudanças:

```bash
git add .
git commit -m "feat: adiciona 1001 extremamente basico em C"
```

Enviar a branch para o GitHub:

```bash
git push -u origin feat/aula-01
```

Fazer o merge na `main` e apagar a branch:

```bash
git checkout main
git pull
git merge feat/aula-01
git push
git branch -d feat/aula-01
git push origin --delete feat/aula-01
```
