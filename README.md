# Sistema de Gerenciamento de Estoque de Mercado

## Apresentação do sistema

Projeto desenvolvido em linguagem C com o objetivo de simular um sistema de gerenciamento de estoque de um mercado.

A aplicação permite cadastrar e gerenciar produtos, controlar vendas, realizar reposições de mercadorias e gerar relatórios administrativos.

O sistema funciona por meio de um menu interativo no terminal, disponibilizando diferentes operações para facilitar o gerenciamento dos produtos e acompanhar o desempenho das vendas.

## Objetivo do projeto

Este projeto foi desenvolvido com o propósito de colocar em prática os conhecimentos adquiridos em programação, especialmente na linguagem C, por meio da construção de uma aplicação que simula uma situação próxima de um ambiente comercial real.

Durante o desenvolvimento, o foco foi trabalhar a lógica de programação, a organização e manipulação de dados, a modularização do código e a utilização de estruturas de dados, aplicando esses conceitos na resolução de problemas práticos.

## Descrição do funcionamento

Ao iniciar o programa, o usuário encontra um menu principal com sete opções, responsáveis por controlar todas as operações disponíveis no sistema.

Os produtos são armazenados em uma estrutura (`struct`) chamada `Produto`, que reúne informações como código, nome, preço, quantidade disponível, quantidade vendida e faturamento individual.

O sistema utiliza um vetor de estruturas com capacidade para armazenar até 500 produtos. Cada operação é organizada em uma função específica, permitindo separar as responsabilidades e facilitar a organização do código.

Durante a utilização, são realizadas validações para evitar inconsistências nas operações, como códigos inválidos ou duplicados, preços não positivos, quantidades negativas e vendas superiores ao estoque disponível.

As informações de estoque e vendas são atualizadas conforme as operações realizadas, permitindo que os relatórios apresentem os dados consolidados do funcionamento do sistema.

## Funcionalidades disponíveis

### 1. Cadastro de produtos

Permite registrar novos produtos informando:
- Código de identificação;
- Nome do produto;
- Preço;
- Quantidade inicial em estoque.

Possui validações para impedir códigos menores ou iguais a zero, códigos duplicados, preços não positivos e quantidades negativas.

### 2. Listagem de produtos

Apresenta todos os produtos cadastrados e suas respectivas informações:
- Nome;
- Código;
- Preço;
- Quantidade disponível em estoque;
- Quantidade total vendida;
- Faturamento individual.

### 3. Consulta de produtos

Permite localizar um produto específico por meio de seu código e visualizar suas informações detalhadas, incluindo estoque disponível, quantidade vendida, preço e faturamento.

### 4. Registro de vendas

Possibilita registrar a venda de produtos cadastrados, realizando automaticamente:
- Atualização da quantidade disponível em estoque;
- Atualização do total de unidades vendidas;
- Cálculo e atualização do faturamento individual.

O sistema também verifica se existe estoque suficiente para realizar a venda.

### 5. Reposição de estoque

Permite adicionar novas unidades aos produtos cadastrados, atualizando automaticamente a quantidade disponível em estoque.

### 6. Relatório geral

Apresenta informações consolidadas sobre o estoque e o desempenho das vendas, incluindo:

**Resumo do estoque:**
- Total de produtos cadastrados;
- Quantidade total de unidades disponíveis;
- Quantidade total de unidades vendidas;
- Quantidade de produtos sem estoque.

**Desempenho das vendas:**
- Faturamento total;
- Produto com maior quantidade de vendas;
- Quantidade de unidades vendidas pelo produto mais vendido.

**Situação do estoque:**
- Produto com maior quantidade disponível;
- Produto com menor quantidade disponível;
- Quantidade de produtos sem estoque.

### 7. Encerramento

Permite finalizar a execução do sistema por meio da opção correspondente no menu principal.

## Tecnologias utilizadas

- **Linguagem C:** utilizada para desenvolver toda a lógica e estrutura do sistema.
- **stdio.h:** biblioteca utilizada para operações de entrada e saída de dados.
- **ctype.h:** biblioteca utilizada para manipulação e conversão de caracteres.
- **GCC:** compilador utilizado para gerar o executável do programa.

## Como compilar e executar

O projeto pode ser compilado utilizando um compilador C, como o GCC.

**1. Clone o repositório:**

```bash
git clone URL_DO_REPOSITORIO
```

**2. Acesse a pasta do projeto:**

```bash
cd Sistema-de-Controle-de-Estoque
```

**3. Compile o código:**

Windows:

```bash
gcc Codigo.c -o sistema_estoque.exe.\sistema_estoque.exe
```

Linux:

```bash
gcc Codigo.c -o sistema_estoque./sistema_estoque
```

**4. Execute o programa:**

Windows:

```bash
.\sistema_estoque.exe
```

Linux:

```bash
./sistema_estoque
```

## Conceitos de programação aplicados

Durante o desenvolvimento, foram utilizados diversos conceitos fundamentais da linguagem C:

- **Estruturas de dados (`struct`):** organização das informações dos produtos em uma única estrutura.
- **Vetores:** armazenamento e gerenciamento dos produtos cadastrados.
- **Funções:** divisão do programa em diferentes funcionalidades, facilitando a organização e manutenção do código.
- **Ponteiros:** passagem e manipulação de dados entre funções.
- **Estruturas de repetição:** utilização de `for`, `while` e `do-while` para percorrer dados e controlar fluxos de execução.
- **Estruturas condicionais:** utilização de `if`, `else` e `switch` para tomadas de decisão.
- **Manipulação de strings:** leitura e armazenamento dos nomes dos produtos.
- **Validação de dados:** implementação de verificações para evitar entradas inválidas e inconsistências nas operações.
- **Modularização:** organização do código em funções independentes, separando as responsabilidades de cada operação.

---

## Status do projeto

Projeto funcional, desenvolvido para fins acadêmicos e de aprimoramento das habilidades em programação.

**Desenvolvido em C.**
