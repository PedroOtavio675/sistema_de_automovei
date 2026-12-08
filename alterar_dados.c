#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"


int alterar_dados(Veiculo v[], int qtd){
    printf("\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\033[1;44;97m  |                  ALTERAR DADOS                   |\033[0m\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\n");

    char placa[8];
    ler_texto("Digite a placa do veiculo que deseja alterar: ", placa, sizeof(placa));
    transformar_maiusculo(placa);
    int pos = busca_por_placa_v_primario(v, qtd, placa);

    if(pos != -1){
        system("cls");
        printf("\033[1;92mVeiculo encontrado!\033[0m\n");
        mostrar_veiculo(v[pos]);

        printf("\033[1;94m  Informe os novos dados (digite 0 para cancelar):\033[0m\n\n");

        Veiculo prot = v[pos]; // copia do veiculo
        if(!formulario(&prot, v, qtd, NULL, 0, pos)){
            printf("\n\033[1;93mAlteracao cancelada.\033[0m\n");
            return 0;
        } else {
            v[pos] = prot;
            if(!salvar_todos(v, qtd)){
                printf("\n\033[1;91mNao foi possivel salvar no arquivo!\033[0m\n");
            } else {
                printf("\n\033[1;92mDados alterados com sucesso!\033[0m\n");
            }
        }
    } else {
        system("cls");
        printf("\033[1;91mVeiculo nao encontrado!\033[0m\n");
        return 0;
    }
    return 1;
}
