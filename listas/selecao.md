# Exercícios de Algoritmos — Seleção

São 21 exercícios da lista do Prof. Gustavo Guanabara, escolhidos para complementar os 79 problemas do beecrowd. O PDF original está em [exercicios-algoritmos-selecao.pdf](exercicios-algoritmos-selecao.pdf).

A seleção deixa de fora o que o beecrowd já treina (contas simples, condicionais por faixas, tabuada, matrizes). O foco fica no que ele não cobre: números aleatórios, laços controlados pelo usuário, ordenação, vetores paralelos, procedimentos e funções com retorno. O "ex." de cada item é o número do exercício no PDF original do Guanabara. Nada depende de juiz online.

As soluções ficam em [`exercicios/selecao/`](../exercicios/selecao/).

## Ordem sugerida

| #  | Ex. original | Exercício                      | Bloco                          | Feito |
|----|--------------|--------------------------------|--------------------------------|-------|
| 1  | 21           | Ano bissexto                   | Condições e números aleatórios | [ ]   |
| 2  | 31           | JoKenPo                        | Condições e números aleatórios | [ ]   |
| 3  | 32           | Adivinhe o número (versão 1)   | Condições e números aleatórios | [ ]   |
| 4  | 45           | Contagem em qualquer sentido   | Laços com controle             | [ ]   |
| 5  | 58           | Idades até 999                 | Laços com controle             | [ ]   |
| 6  | 60           | Cadastro com "quer continuar?" | Laços com controle             | [ ]   |
| 7  | 55           | Adivinhe o número (versão 2)   | Laços com controle             | [ ]   |
| 8  | 77           | Nomes ao contrário             | Vetores                        | [ ]   |
| 9  | 80           | Busca de chave                 | Vetores                        | [ ]   |
| 10 | 82           | Notas da turma                 | Vetores                        | [ ]   |
| 11 | 83           | Ordenação [DESAFIO]            | Vetores                        | [ ]   |
| 12 | 85           | Vetores paralelos              | Vetores                        | [ ]   |
| 13 | 86           | Gerador() — versão 1           | Procedimentos                  | [ ]   |
| 14 | 87           | Gerador() — versão 2           | Procedimentos                  | [ ]   |
| 15 | 88           | Gerador() — versão 3           | Procedimentos                  | [ ]   |
| 16 | 89           | Gerador() — versão 4           | Procedimentos                  | [ ]   |
| 17 | 93           | Contador()                     | Procedimentos                  | [ ]   |
| 18 | 94           | Fibonacci() [DESAFIO]          | Procedimentos                  | [ ]   |
| 19 | 98           | SuperSomador()                 | Funções com retorno            | [ ]   |
| 20 | 99           | Potencia()                     | Funções com retorno            | [ ]   |
| 21 | 100          | Media() + Situacao()           | Funções com retorno            | [ ]   |

## 1. Condições e números aleatórios

### 1. Ano bissexto (ex. 21)

Faça um algoritmo que leia um determinado ano e mostre se ele é ou não BISSEXTO.

> **Dica:** Um ano é bissexto se for divisível por 4 e não por 100, ou se for divisível por 400. Tente escrever tudo em uma única expressão com *e*/*ou*.

### 2. JoKenPo (ex. 31)

Crie um jogo de JoKenPo (Pedra-Papel-Tesoura): o jogador escolhe uma opção, o computador sorteia outra e o programa mostra quem venceu.

> **Dica:** No VisuAlg, sorteie com `randi(3)`; em Python, com `random.randint`.

### 3. Adivinhe o número (versão 1) (ex. 32)

Crie um jogo onde o computador vai sortear um número entre 1 e 5 e o jogador vai tentar descobrir qual foi o valor sorteado.

## 2. Laços com controle

### 4. Contagem em qualquer sentido (ex. 45)

Crie um programa que leia o valor inicial da contagem, o valor final e o incremento, e mostre todos os valores do intervalo. O programa precisa funcionar também quando o primeiro valor for maior que o último (contagem regressiva).

```
Digite o primeiro valor: 3
Digite o último valor: 10
Digite o incremento: 2
Contagem: 3 5 7 9 Acabou!
```

### 5. Idades até 999 (ex. 58)

Faça um algoritmo que leia a idade de vários alunos de uma turma. O programa vai parar quando for digitada a idade 999. No final, mostre quantos alunos existem na turma e qual é a média de idade do grupo.

> **Dica:** O 999 é só o sinal de parada: ele não pode entrar na contagem nem na média.

### 6. Cadastro com "quer continuar?" (ex. 60)

Desenvolva um algoritmo que leia o nome, a idade e o sexo de várias pessoas. A cada pessoa, o programa pergunta se o usuário quer continuar. No final, mostre:

- a) O nome da pessoa mais velha
- b) O nome da mulher mais jovem
- c) A média de idade do grupo
- d) Quantos homens têm mais de 30 anos
- e) Quantas mulheres têm menos de 18 anos

> **Dica:** O item b é o mais traiçoeiro: como inicializar a menor idade se a primeira pessoa pode ser um homem?

### 7. Adivinhe o número (versão 2) (ex. 55)

Melhore o jogo do exercício 32: agora o computador sorteia um número entre 1 e 10 e o jogador tem 4 tentativas para acertar.

> **Dica:** O laço tem duas condições de parada: acertou ou acabaram as tentativas.

## 3. Vetores

### 8. Nomes ao contrário (ex. 77)

Faça um programa que leia 7 nomes de pessoas e guarde-os em um vetor. No final, mostre uma listagem com todos os nomes informados, na ordem inversa daquela em que foram digitados.

### 9. Busca de chave (ex. 80)

Preencha um vetor de 30 posições com números entre 1 e 15 sorteados pelo computador. Depois, peça para o usuário digitar um número (chave) e mostre em que posições essa chave foi encontrada e quantas vezes ela foi sorteada.

### 10. Notas da turma (ex. 82)

Leia a nota de 10 alunos de uma turma e guarde-as em um vetor. No final, mostre:

- a) Qual é a média da turma
- b) Quantos alunos estão acima da média da turma
- c) Qual foi a maior nota digitada
- d) Em que posições a maior nota aparece

> **Dica:** Os itens b e d só podem ser respondidos percorrendo o vetor uma segunda vez.

### 11. Ordenação [DESAFIO] (ex. 83)

Preencha um vetor de 20 posições com números aleatórios entre 0 e 99. Mostre os números gerados, depois coloque o vetor em ordem crescente e mostre os valores ordenados.

> **Dica:** Faça a ordenação você mesmo (por exemplo, Bubble Sort), sem usar `sorted()` nem `.sort()`.

### 12. Vetores paralelos (ex. 85)

Leia o nome, o sexo e o salário de 5 funcionários e guarde esses dados em três vetores. No final, mostre uma listagem contendo apenas os dados das funcionárias mulheres que ganham mais de R$ 5 mil.

> **Dica:** A mesma posição nos três vetores representa a mesma pessoa.

## 4. Procedimentos

### 13. Gerador() — versão 1 (ex. 86)

Crie um procedimento `Gerador()` que, quando chamado, mostre a mensagem "Olá, Mundo!" entre duas linhas decorativas.

```
+-------=======------+
  Olá, Mundo!
+-------=======------+
```

### 14. Gerador() — versão 2 (ex. 87)

Melhore o `Gerador()` para que mostre uma mensagem personalizada, passada como parâmetro.

```
Gerador("Aprendendo Portugol")
+-------=======------+
  Aprendendo Portugol
+-------=======------+
```

### 15. Gerador() — versão 3 (ex. 88)

Melhore o `Gerador()` para que mostre a mensagem várias vezes; a quantidade também é passada como parâmetro.

```
Gerador("Aprendendo Portugol", 4)
+-------=======------+
  Aprendendo Portugol
  Aprendendo Portugol
  Aprendendo Portugol
  Aprendendo Portugol
+-------=======------+
```

### 16. Gerador() — versão 4 (ex. 89)

Melhore o `Gerador()` para que o programador possa escolher entre três bordas, passando o número da borda como terceiro parâmetro.

```
Borda 1:  +-------=======------+
Borda 2:  ~~~~~~~~:::::::~~~~~~~
Borda 3:  <<<<<<<<------->>>>>>>

Gerador("Portugol Studio", 3, 2)
~~~~~~~~:::::::~~~~~~~
  Portugol Studio
  Portugol Studio
  Portugol Studio
~~~~~~~~:::::::~~~~~~~
```

### 17. Contador() (ex. 93)

Crie um procedimento `Contador()` que recebe três parâmetros: o início, o fim e o incremento de uma contagem. O programa principal pede esses valores e passa para o procedimento, que mostra a contagem.

```
Contador(4, 20, 3)
4 >> 7 >> 10 >> 13 >> 16 >> 19 >> FIM
```

### 18. Fibonacci() [DESAFIO] (ex. 94)

Crie um procedimento `Fibonacci()` que recebe um número inteiro indicando quantos termos da sequência de Fibonacci devem ser mostrados.

```
Fibonacci(5)  ->  1 >> 1 >> 2 >> 3 >> 5 >> FIM
Fibonacci(9)  ->  1 >> 1 >> 2 >> 3 >> 5 >> 8 >> 13 >> 21 >> 34 >> FIM
```

> **Dica:** Aproveite o que você fez no beecrowd 1151 (Fibonacci Fácil).

## 5. Funções com retorno

### 19. SuperSomador() (ex. 98)

Crie uma função `SuperSomador()` que recebe dois números e retorna a soma de todos os valores no intervalo entre eles.

```
SuperSomador(1, 6)   -> 1+2+3+4+5+6     = 21
SuperSomador(15, 19) -> 15+16+17+18+19  = 85
```

### 20. Potencia() (ex. 99)

Crie uma função `Potencia()` que recebe a base e o expoente e retorna o resultado da exponenciação. Exemplo: `Potencia(5, 2)` retorna 25.

> **Dica:** Calcule com um laço de multiplicações, sem usar `**` nem `^`.

### 21. Media() + Situacao() (ex. 100)

Crie uma função `Media()` que recebe as 2 notas de um aluno e retorna a média. Depois crie uma função `Situacao()` que recebe o resultado de `Media()` e retorna APROVADO (7.0 ou mais), RECUPERAÇÃO (de 5.0 a 6.9) ou REPROVADO (até 4.9).

> **Dica:** Junta os exercícios 96 e 100 do PDF original em um só.
