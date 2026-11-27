#include <stdio.h>
#include <ctype.h> 

typedef struct
{
    int codigo, quantidade, quantidadevendida;

    float preco, faturamento;

    char nome[100];
} Produto;

Produto produtos[500];

int opcao, controlador = 0;

char opcoes[7][200] = {
    "1 - Cadastrar produto",
    "2 - Listar produtos",
    "3 - Consultar produto",
    "4 - Registrar venda",
    "5 - Repor estoque",
    "6 - Relatorio geral",
    "7 - Sair"
};

void cadastrar(Produto produtos[], int *quantip)
{
    int encontrado;
    char resposta = {'S'};

    printf("\n\n===== Cadastrador dos produtos =====\n\n");

    do
    {

        printf("\nCodigo: ");
        scanf("%d", &produtos[*quantip].codigo);
        
        do
        {
            encontrado = 0;

            if (produtos[*quantip].codigo > 0)
            {
            
                for (int i = 0; i < *quantip; i++)
                {
                    if (produtos[*quantip].codigo == produtos[i].codigo)
                    {
                        encontrado = 1;
                        break;
                    }
                }
            }

            if (produtos[*quantip].codigo <= 0 || encontrado == 1)
            {
                printf("\nCodigo invalido!");

                if (produtos[*quantip].codigo <= 0)
                {
                    printf("\n<Motivo: Codigo menor ou igual a zero>");
                }
                else
                {
                    printf("\n<Motivo: Codigo ja cadastrado>");
                }

                printf("\n\nDigite outro codigo: ");
                scanf("%d", &produtos[*quantip].codigo);

            }

        } while (produtos[*quantip].codigo <= 0 || encontrado == 1);


        printf("Nome: ");
        scanf(" %99[^\n]", produtos[*quantip].nome);

        printf("Preco: ");
        scanf("%f", &produtos[*quantip].preco);

        while (produtos[*quantip].preco <= 0)
        {
            printf("\nValor invalido!\n<Motivo: Preco menor ou igual a 0>\n\nDigite um outro preco: ");
            scanf("%f", &produtos[*quantip].preco);
        }

        printf("Quantidade: ");
        scanf("%d", &produtos[*quantip].quantidade);

        while (produtos[*quantip].quantidade < 0)
        {
            printf("\nValor invalido!\n<Motivo: Quantidade menor que 0>\n\nDigite um valor nao negativo: ");
            scanf("%d", &produtos[*quantip].quantidade);
        }

        produtos[*quantip].quantidadevendida = 0;
        produtos[*quantip].faturamento = 0;

        (*quantip)++;

        if (*quantip >= 500)
        {
            printf("\nLimite de produtos atingido!");
            break;
        }
        else
        {
            printf("\nDeseja realizar outro cadastro?  (S/N): ");
            scanf(" %c", &resposta);

            resposta = toupper(resposta);

            while(resposta != 'S' && resposta != 'N')
            {
                printf("\nEsta resposta esta fora dos paremetros.\n Deseja realizar outro cadastro? (S/N): ");
                scanf(" %c", &resposta);

                resposta = toupper(resposta);
            }
        }

    }while (resposta == 'S');
    
    printf("\n=== Fim do cadastro ===\n\n");
}

void listagem(Produto produtos[], int quantip)
{
    char resposta = {'S'};

    printf("\n\n==== Listagem dos produtos ====\n\n");

    do
    {
    
        for (int cont = 0; cont < quantip; cont++)
        {
            printf("\n%d -=- Nome: %s   -=-   Codigo: %i   -=-   Preco: %.2f   -=-    Quantidade no estoque: %i   -=-    Quantidade vendida: %i   -=-    Faturamento: %.2f\n", cont + 1, produtos[cont].nome, produtos[cont].codigo, produtos[cont].preco, produtos[cont].quantidade, produtos[cont].quantidadevendida, produtos[cont].faturamento);
        }

        printf("\n\nDeseja realizar outra listagem?  (S/N): ");
        scanf(" %c", &resposta);

        
        resposta = toupper(resposta);

        while(resposta != 'S' && resposta != 'N')
        {
            printf("\nEsta resposta esta fora dos paremetros.\n Deseja realizar outra listagem? (S/N)");
            scanf(" %c", &resposta);

            resposta = toupper(resposta);
        }

    }while(resposta == 'S');

    printf("\n==== Fim da listagem. ====\n\n");
}

void pesquisador(Produto produtos[], int quantip)
{
    int cont = 0;
    char resposta = {'S'};

    printf("\n\n==== Buscador dos produtos ====\n\n");

    do
    {
        printf("Digite o codigo do produto: ");
        scanf("%i", &cont);

        while(cont <= 0)
        {
            printf("\n\nEste codigo é invalido.\nDigite outro codigo: ");
            scanf("%i", &cont);
        }

        int encontrado = 0;

        for (int i = 0; i < quantip; i++)
        {
            if (produtos[i].codigo == cont)
            {
                encontrado = 1;

                printf("\nRelatorio do produto: %s\n\nCodigo: %i\nQuantidade no estoque: %i\nQuantidade vendida: %i\nPreco: %.2f\nFaturamneto: %.2f\n", produtos[i].nome, produtos[i].codigo, produtos[i].quantidade, produtos[i].quantidadevendida, produtos[i].preco, produtos[i].faturamento);

                break;
            }
        }

        if (encontrado == 0)
        {
            printf("\nProduto nao encontrado!");
        }

        printf("\n\nDeseja realizar outra pesquisa?  (S/N): ");
        scanf(" %c", &resposta);

        resposta = toupper(resposta);

        while(resposta != 'S' && resposta != 'N')
        {
            printf("\nEsta resposta esta fora dos paremetros.\n Deseja realizar outra pesquisa? (S/N)");
            scanf(" %c", &resposta);

            resposta = toupper(resposta);
        }

    }while(resposta == 'S');

    printf("\n==== Fim da pesquisa. ====\n\n");
}

void registrarvenda(Produto produtos[], int quantip)
{
    int codigo, encontrado, quantidade, posicao;
    char resposta = {'S'};

    printf("\n\n==== Registo das vendas ====\n\n");

    do
    {
        printf("\nCodigo: ");
        scanf("%d", &codigo);

        while (codigo <= 0)
        {
            printf("\nCodigo invalido!\nMotivo: Codigo menor ou igual a 0.\n\n Digite outro codigo: ");
            scanf("%d", &codigo);
        }

        encontrado = 0;
    
        for(int i = 0; i < quantip; i++)
        {
            if (codigo == produtos[i].codigo)
            {
                encontrado = 1;
                posicao = i; 

                break;
            }
        }

        if (encontrado == 1)
        {

            if (produtos[posicao].quantidade == 0)
            {
                printf("\nProduto sem estoque!");
            }
            else
            {
                printf("\nProduto encontrado!\n\nDigite a quantidade de vendas do produto: ");
                scanf("%i", &quantidade);

                while(quantidade <= 0 || quantidade > produtos[posicao].quantidade)
                {
                    if (quantidade <= 0)
                    {
                        printf("\n\nValor de vendas invalido!\n<Motivo: Valor inserido menor que ou igual a 0>\n\nDigite outro valor de vendas: ");
                        scanf("%i", &quantidade);
                    }
                    else if (quantidade > produtos[posicao].quantidade)
                    {
                        printf("\n\nValor de vendas invalido!\n<Motivo: Valor inserido maior que a quantidade de itens no estoque>\n\nDigite outro valor de vendas: ");
                        scanf("%i", &quantidade);
                    }
                }
            
                produtos[posicao].quantidadevendida += quantidade;
                produtos[posicao].quantidade -= quantidade;
                produtos[posicao].faturamento += produtos[posicao].preco * quantidade;

            }
        }
        else
        {
            printf("\nProduto nao encontrado!");
        }

        printf("\nDeseja realizar outro registro de venda? (S/N): ");
        scanf(" %c", &resposta);

        resposta = toupper(resposta);

        while (resposta != 'S' && resposta != 'N')
        {
            printf("\n\nResposta diferente dos parametros!\nMotivo: Sua resposta é diferente de S ou de N.\n\nDigite outra resposta: ");
            scanf(" %c", &resposta);

            resposta = toupper(resposta);
        }
    
    } while (resposta == 'S');
}

void reporEstoque(Produto produtos[], int quantip)
{
    int codigo, encontrado, quantidade, posicao;
    char resposta = {'S'};

    printf("\n\n==== Repositor de estoque ====\n\n");

    do
    {
        printf("\nCodigo: ");
        scanf("%d", &codigo);

        while (codigo <= 0)
        {
            printf("\nCodigo invalido!\nMotivo: Codigo menor ou igual a 0.\n\n Digite outro codigo: ");
            scanf("%d", &codigo);
        }

        encontrado = 0;
    
        for(int i = 0; i < quantip; i++)
        {
            if (codigo == produtos[i].codigo)
            {
                encontrado = 1;
                posicao = i;

                break;
            }
        }

        if (encontrado == 1)
        {
            printf("\nProduto encontrado!\n\nDigite a quantidade de produtos que irao para a reposicao: ");
            scanf("%i", &quantidade);

            while(quantidade <= 0)
            {
                printf("\n\nValor de reposicao invalido!\n<Motivo: Valor inserido menor que ou igual a 0>\n\nDigite outro valor de reposicao: ");
                scanf("%i", &quantidade);

            }
            
            produtos[posicao].quantidade += quantidade;

        }
        else
        {
            printf("\nProduto nao encontrado!");
        }

        printf("\nDeseja realizar outra reposicao? (S/N): ");
        scanf(" %c", &resposta);

        resposta = toupper(resposta);

        while (resposta != 'S' && resposta != 'N')
        {
            printf("\n\nResposta diferente dos parametros!\nMotivo: Sua resposta é diferente de S ou de N.\n\nDigite outra resposta: ");
            scanf(" %c", &resposta);

            resposta = toupper(resposta);
        }
    
    } while (resposta == 'S');
}

void geradorderelatorio(Produto produtos[], int quantip)
{
    int unidadestotais = 0, unidadesvendidas = 0;
    int ProdutosSemEstoque = 0, posicaoMaisVendido = 0;
    int posicaoMaior = 0, posicaoMenor = 0;

    int MaisVendas = produtos[0].quantidadevendida, maior = produtos[0].quantidade, menor = produtos[0].quantidade;

    float faturamentototal = 0;

    printf("=============================\nRelatorio Geral:\n=============================\n");
    printf("\n-=Resumo do estoque=-\n\nProdutos cadastrados: %i", quantip);

    for (int i = 0; i < quantip; i++)
    {
        unidadestotais += produtos[i].quantidade;
        unidadesvendidas += produtos[i].quantidadevendida;
        faturamentototal += produtos[i].faturamento;

        if (produtos[i].quantidade == 0)
        {
            ProdutosSemEstoque++;
        }

        if (produtos[i].quantidadevendida > MaisVendas)
        {
            MaisVendas = produtos[i].quantidadevendida;
            posicaoMaisVendido = i;
        }

        if (produtos[i].quantidade > maior)
        {
            maior = produtos[i].quantidade;
            posicaoMaior = i;
        }
        
        if (produtos[i].quantidade < menor)
        {
            menor = produtos[i].quantidade;
            posicaoMenor = i;
        }  

    }
    
    printf("\nUnidades no estoque: %i\nUnidades vendidas: %i", unidadestotais, unidadesvendidas);
    printf("\n\n-=Desempenho das vendas=-\n\nFaturamento total: %.2f\nUnidades vendidas do produto mais vendido: %i", faturamentototal, MaisVendas);

    if (MaisVendas > 0)
    {
        printf("\nProduto com mais vendas: %s", produtos[posicaoMaisVendido].nome);
    }
    else
    {
        printf("\nNenhuma venda foi registrada!");
    }

    printf("\n\n-=Situacao do estoque=-\n\nMaior estoque: %s(%i)\nMenor estoque: %s(%i)\nProdutos sem estoque: %i", produtos[posicaoMaior].nome, maior, produtos[posicaoMenor].nome, menor, ProdutosSemEstoque);
    printf("\n===== Fim do relatorio =====");
}

int main()
{
    printf("=============================\n");
    printf("Sistema de estoque de mercado:\n");
    printf("=============================\n");

    do
    {
        printf("\n==== Menu ====\n");

        for (int contador = 0; contador < 7; contador++)
        {
            printf("\n%s", opcoes[contador]);
        }

        printf("\n\nEscolha uma opcao (1 a 7): ");
        scanf("%d", &opcao);

        while (opcao < 1 || opcao > 7)
        {
            printf("\nSua opcao e invalida!\nDigite outra: ");
            scanf("%d", &opcao);
        }

        switch (opcao)
        {
            case 1:

                if (controlador < 500)
                {
                    cadastrar(produtos, &controlador);
                }
                else
                {
                    printf("\nVoce atingiu o limite de produtos!");
                }

                break;

            case 2:

                if (controlador > 0)
                {
                    listagem(produtos, controlador);
                }
                else
                {
                    printf("\nVoce deve cadastrar ao menos um produto para usar esta funcao");
                }

                break;

            case 3:
                
                if (controlador > 0)
                {
                    pesquisador(produtos, controlador);
                }
                else
                {
                    printf("\nVoce deve cadastrar ao menos um produto para usar esta funcao");
                }

                break;

            case 4:

                if (controlador > 0)
                {
                    registrarvenda(produtos, controlador);
                }
                else
                {
                    printf("\nVoce deve cadastrar ao menos um produto para usar esta funcao");
                }

                break;

            case 5:
                if (controlador > 0)
                {
                    reporEstoque(produtos, controlador);
                }
                else
                {
                    printf("\nVoce deve cadastrar ao menos um produto para usar esta funcao");
                }

                break;

            case 6:
                if (controlador > 0)
                {
                    geradorderelatorio(produtos, controlador);
                }
                else
                {
                    printf("\nVoce nao tem informacoes o suficiente para gerar um relatorio");
                }
                break;

            case 7:

                printf("\nEncerrando o sistema...");
            
                break;
        }
    }while(opcao != 7);

    return 0;
}
