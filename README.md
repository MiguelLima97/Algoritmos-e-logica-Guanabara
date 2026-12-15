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

A maioria das soluções é escrita em **C** ou **Python**. Se outra linguagem passar a ser usada, ela será adicionada aqui.

## Estrutura

```
exercicios/
├── aula-01/                  # beecrowd, uma pasta por aula
│   ├── 1000-hello-world.c
│   └── 1001-extremamente-basico.py
├── aula-02/
│   └── ...
└── selecao/                  # lista selecionada do Guanabara
    ├── 01-ano-bissexto.py
    └── ...
listas/
├── selecao.md                # enunciados e checklist da seleção
└── exercicios-algoritmos-selecao.pdf
```

- **beecrowd:** uma pasta por aula, `aula-XX` (dois dígitos). Um arquivo por exercício, `<id-beecrowd>-<nome-curto>.<ext>`.
  - Ex.: `exercicios/aula-01/1001-extremamente-basico.c`
- **Seleção do Guanabara:** todos em `exercicios/selecao/`. Um arquivo por exercício, `<nº-na-seleção>-<nome-curto>.<ext>`, com o número em dois dígitos (01 a 21).
  - Ex.: `exercicios/selecao/11-ordenacao.c`
- Nomes de arquivo sempre em minúsculas, sem acento e com hífens.

## Exercícios por aula

> A lista abaixo é atualizada conforme o curso avança.

| Aula | Tema | Exercícios (beecrowd) |
|------|------|-----------------------|
| —    | —    | —                     |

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

### C

Requer o `gcc` (no Windows, via [MSYS2/MinGW](https://www.msys2.org/) ou WSL).

```bash
gcc exercicios/aula-01/1001-extremamente-basico.c -o programa -lm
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
python exercicios/aula-01/1001-extremamente-basico.py
python exercicios/aula-01/1001-extremamente-basico.py < entrada.txt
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
4. Ao terminar, faça o merge da branch na `main` localmente e apague a branch.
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
