#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"


int salvar_dados(Veiculo v[], int *qtd){
    FILE *f = fopen("veiculos.dat", "ab");  // abre o arquivo para acrescentar

    if(f == NULL) return -1;

    int gravados = fwrite(v, sizeof(Veiculo), *qtd, f);   // grava os veiculos pendentes no arquivo binario

    fclose(f);

    if(gravados != *qtd) return -1; // se nao gravou tudo, deu erro

    *qtd = 0; // zera o contador para nao salvar repetido

    return 1; // sucesso
}
