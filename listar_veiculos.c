#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "struct_veiculo.h"
#include "funcoes.h"

/* Desenha uma linha horizontal da tabela */
static void linha_tabela(const char *esq, const char *meio, const char *dir, const char *hor,
                         int c1, int c2, int c3, int c4, int c5, int c6, int c7)
{
    int cols[7] = {c1, c2, c3, c4, c5, c6, c7};
    printf("\033[94m  %s", esq);
    for(int i = 0; i < 7; i++){
        for(int j = 0; j < cols[i]; j++) printf("%s", hor);
        printf("%s", (i < 6) ? meio : dir);
    }
    printf("\033[0m\n");
}

/* Imprime texto centralizado/padronizado dentro de uma coluna */
static void celula_texto(const char *txt, int largura)
{
    char buf[64];
    snprintf(buf, sizeof(buf), "%-*.*s", largura - 2, largura - 2, txt);
    printf(" %s ", buf);
}

static void celula_int(int v, int largura)
{
    char buf[32];
    snprintf(buf, sizeof(buf), "%d", v);
    int len = (int)strlen(buf);
    int pad = largura - 2 - len;
    if(pad < 0) pad = 0;
    printf(" %*s%s ", pad, "", buf);
}

static void celula_valor(float v, int largura)
{
    char buf[32];
    snprintf(buf, sizeof(buf), "R$ %.2f", v);
    int len = (int)strlen(buf);
    int pad = largura - 2 - len;
    if(pad < 0) pad = 0;
    printf(" %*s%s ", pad, "", buf);
}

void listar_veiculos(Veiculo v[], int qtd){
    system("cls");

    /* larguras das colunas (incluindo espacos internos) */
    int c1 = 5;   /* # */
    int c2 = 8;   /* Codigo */
    int c3 = 10;  /* Placa */
    int c4 = 18;  /* Modelo */
    int c5 = 16;  /* Marca */
    int c6 = 7;   /* Ano */
    int c7 = 16;  /* Valor */

    printf("\n");
    printf("\033[1;44;97m  ============================  LISTA DE VEICULOS  ============================  \033[0m\n");
    printf("\033[90m    Total cadastrado: %d veiculo(s)\033[0m\n\n", qtd);

    if(qtd == 0){
        printf("\033[1;93m    Nenhum veiculo cadastrado.\033[0m\n");
        printf("\033[90m    Use a opcao 1 para cadastrar e a opcao 12 para salvar.\033[0m\n\n");
        system("pause");
        system("cls");
        return;
    }

    linha_tabela("+", "+", "+", "-", c1, c2, c3, c4, c5, c6, c7);

    /* cabecalho */
    printf("\033[94m  |\033[0m");
    printf("\033[1;97m"); celula_texto("#", c1);      printf("\033[0m\033[94m|\033[0m");
    printf("\033[1;97m"); celula_texto("Codigo", c2);  printf("\033[0m\033[94m|\033[0m");
    printf("\033[1;97m"); celula_texto("Placa", c3);   printf("\033[0m\033[94m|\033[0m");
    printf("\033[1;97m"); celula_texto("Modelo", c4);  printf("\033[0m\033[94m|\033[0m");
    printf("\033[1;97m"); celula_texto("Marca", c5);   printf("\033[0m\033[94m|\033[0m");
    printf("\033[1;97m"); celula_texto("Ano", c6);     printf("\033[0m\033[94m|\033[0m");
    printf("\033[1;97m"); celula_texto("Valor", c7);   printf("\033[0m\033[94m|\033[0m\n");

    linha_tabela("+", "+", "+", "-", c1, c2, c3, c4, c5, c6, c7);

    for(int i = 0; i < qtd; i++){
        char num[16];
        snprintf(num, sizeof(num), "%d", i + 1);

        /* zebra suave */
        if(i % 2 == 0) printf("\033[0m");
        else printf("\033[0m");

        printf("\033[94m  |\033[0m\033[97m");
        celula_texto(num, c1);
        printf("\033[0m\033[94m|\033[0m\033[97m");
        celula_int(v[i].codigo, c2);
        printf("\033[0m\033[94m|\033[0m\033[97m");
        celula_texto(v[i].placa, c3);
        printf("\033[0m\033[94m|\033[0m\033[97m");
        celula_texto(v[i].modelo, c4);
        printf("\033[0m\033[94m|\033[0m\033[97m");
        celula_texto(v[i].marca, c5);
        printf("\033[0m\033[94m|\033[0m\033[97m");
        celula_int(v[i].ano, c6);
        printf("\033[0m\033[94m|\033[0m\033[1;92m");
        celula_valor(v[i].valor, c7);
        printf("\033[0m\033[94m|\033[0m\n");
    }

    linha_tabela("+", "+", "+", "-", c1, c2, c3, c4, c5, c6, c7);
    printf("\033[90m    Dica: use as opcoes 3/4/10/11 para ver os detalhes completos de um veiculo.\033[0m\n\n");

    system("pause");
    system("cls");
}
