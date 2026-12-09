#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"

void veiculo_maior_valor(Veiculo v[], int qtd){
    if(qtd <= 0){
        printf("\n\033[1;91m    Nenhum veículo cadastrado!\033[0m\n");
        return;
    }

    printf("\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\033[1;44;97m  |             VEÍCULO DE MAIOR VALOR               |\033[0m\n");
    printf("\033[94m  +==================================================+\033[0m\n");

    int indice = 0;
    float m_valor = v[0].valor;
    for(int i = 1; i < qtd; i++){
        if(m_valor < v[i].valor){
            m_valor = v[i].valor;
            indice = i;
        }
    }

    printf("    \033[97mMaior valor encontrado: \033[1;92mR$ %.2f\033[0m\n", m_valor);
    mostrar_veiculo(v[indice]);
}
