#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"


// Os cadastros ficam salvos em um vetor temporário e só vão para o arquivo
// quando o usuário escolher a opção "Salvar dados" no menu.



int cadastrar_veiculo(Veiculo v_secundario[], int *qtd_secundario, Veiculo v_primario[], int qtd_primario) {
    Veiculo novo_veiculo;

    printf("\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\033[1;44;97m  |               CADASTRO DE VEÍCULO                |\033[0m\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\033[90m    Dica: digite 0 em qualquer campo para cancelar.\033[0m\n\n");

    if(!formulario(&novo_veiculo, v_primario, qtd_primario, v_secundario, *qtd_secundario, -1)){
        printf("\n\033[1;93mCadastro cancelado.\033[0m\n");
        return 0; // usuário cancelou
    }

    v_secundario[*qtd_secundario] = novo_veiculo;    // grava no vetor temporário
    (*qtd_secundario)++;

    printf("\n\033[1;92mVeículo cadastrado com sucesso!\033[0m\n");
    printf("\033[93mLembre-se de usar a opção 12 (Salvar dados) para gravar no arquivo.\033[0m\n");
    return 1;
}
