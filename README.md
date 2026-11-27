# Sistema-de-Controle-de-Estoque
# Sistema de Gerenciamento de Estoque de Mercado

Projeto desenvolvido em linguagem C com o objetivo de simular um sistema de gerenciamento de estoque de um mercado, permitindo o cadastro e o gerenciamento de produtos, o controle de vendas, a reposição de mercadorias e a geração de relatórios administrativos.

O sistema funciona por meio de um menu interativo no terminal, oferecendo diferentes funcionalidades para facilitar o controle dos produtos e acompanhar o desempenho das vendas.

## Funcionalidades

- **Cadastro de produtos:** permite registrar novos produtos informando código, nome, preço e quantidade inicial em estoque. Possui validações para impedir códigos inválidos ou duplicados, preços não positivos e quantidades negativas.
- **Listagem de produtos:** apresenta os produtos cadastrados e suas respectivas informações, incluindo código, nome, preço, quantidade disponível, quantidade vendida e faturamento individual.
- **Consulta de produtos:** permite localizar um produto específico por meio de seu código e visualizar suas informações detalhadas.
- **Registro de vendas:** possibilita registrar a venda de produtos, atualizando automaticamente a quantidade disponível em estoque, o total de unidades vendidas e o faturamento correspondente.
- **Reposição de estoque:** permite adicionar novas unidades aos produtos cadastrados, atualizando a quantidade disponível.
- **Relatório geral:** apresenta informações consolidadas sobre o estoque e o desempenho das vendas, incluindo:
  - Total de produtos cadastrados;
  - Quantidade total de unidades disponíveis;
  - Quantidade total de unidades vendidas;
  - Faturamento acumulado;
  - Produto com maior quantidade de vendas;
  - Produto com maior quantidade disponível em estoque;
  - Produto com menor quantidade disponível em estoque;
  - Quantidade de produtos sem estoque.

## Conceitos e recursos utilizados

Durante o desenvolvimento, foram aplicados conceitos fundamentais da linguagem C, como:

- Estruturas de dados (`struct`);
- Vetores e matrizes;
- Funções e passagem de parâmetros;
- Ponteiros;
- Estruturas de repetição (`for`, `while` e `do-while`);
- Estruturas condicionais (`if`, `else` e `switch`);
- Manipulação de strings;
- Biblioteca `ctype.h` para tratamento de caracteres;
- Validação de entradas e controle de dados;
- Organização e modularização do código.

## Objetivo do projeto

Este projeto foi desenvolvido com o propósito de colocar em prática os conhecimentos adquiridos em programação, especialmente na linguagem C, por meio da construção de uma aplicação que simula uma situação próxima de um ambiente comercial real.

Além de trabalhar a lógica de programação, o desenvolvimento proporcionou a oportunidade de aprofundar conhecimentos sobre estruturas de dados, funções, ponteiros, organização de código e manipulação de informações.

## Tecnologias utilizadas

- Linguagem C
- Biblioteca padrão `stdio.h`
- Biblioteca `ctype.h`

---

**Status:** Projeto funcional em desenvolvimento acadêmico.

**Desenvolvido para fins de aprendizado e aprimoramento das habilidades em programação.**
