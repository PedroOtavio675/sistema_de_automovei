#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "struct_veiculo.h"
#include "funcoes.h"

int busca_binaria(const Veiculo v[], int qtd, int codigo){
    int ini = 0;
    int fim = qtd - 1;
    int meio;

    while(ini <= fim){
        meio = (ini + fim) / 2;

        if(v[meio].codigo == codigo) return meio;

        if(v[meio].codigo < codigo){
            ini = meio + 1;
        } else {
            fim = meio - 1;
        }
    }

    return -1;
}
