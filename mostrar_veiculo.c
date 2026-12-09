#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "struct_veiculo.h"
#include "funcoes.h"

/* Desenha uma linha horizontal da moldura */
static void linha_horizontal(int largura, char c)
{
    printf("\033[94m  +");
    for(int i = 0; i < largura; i++){
        putchar(c);
    }
    printf("+\033[0m\n");
}

/* Imprime um campo alinhado dentro da moldura */
static void imprimir_campo(const char *rotulo, const char *valor, int largura)
{
    char linha[128];
    snprintf(linha, sizeof(linha), "  %-12s : %s", rotulo, valor);
    printf("\033[94m  |\033[0m\033[97m%-*s\033[0m\033[94m|\033[0m\n", largura, linha);
}

void mostrar_veiculo(Veiculo v){
    /* Ajusta a largura da moldura ao maior conteúdo que será exibido */
    int largura = 46;
    int l;
    if((l = (int)strlen(v.placa)) + 19 > largura) largura = l + 19;
    if((l = (int)strlen(v.modelo)) + 19 > largura) largura = l + 19;
    if((l = (int)strlen(v.marca)) + 19 > largura) largura = l + 19;
    if((l = (int)strlen(v.proprietario)) + 19 > largura) largura = l + 19;

    char valor[64];
    char titulo[64];
    snprintf(titulo, sizeof(titulo), "  VEÍCULO #%02d", v.codigo);

    printf("\n");
    linha_horizontal(largura, '=');
    printf("\033[1;44;97m  |%-*s|\033[0m\n", largura, titulo);
    linha_horizontal(largura, '=');

    snprintf(valor, sizeof(valor), "%d", v.codigo);
    imprimir_campo("Código", valor, largura);
    imprimir_campo("Placa", v.placa, largura);
    imprimir_campo("Modelo", v.modelo, largura);
    imprimir_campo("Marca", v.marca, largura);
    snprintf(valor, sizeof(valor), "%d", v.ano);
    imprimir_campo("Ano", valor, largura);
    imprimir_campo("Proprietário", v.proprietario, largura);
    snprintf(valor, sizeof(valor), "R$ %.2f", v.valor);
    imprimir_campo("Valor", valor, largura);

    linha_horizontal(largura, '=');
    printf("\n");
}
