#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"


int formulario(Veiculo *novo, Veiculo v_primario[], int qtd_primario, Veiculo v_secundario[], int qtd_secundario, int ignorar_pos){ // ignorar_pos: posicao a ignorar na busca (usado na alteracao)
    int invalido;

    do {
        invalido = 0;
        novo->codigo = ler_int("Codigo (numero inteiro): ");
        if(novo->codigo == 0){
            return 0;
        }
        if (novo->codigo <= 0) {
            printf("\033[1;91mCodigo invalido! Digite um numero maior que zero.\033[0m\n");
            invalido = 1;
        } else {
            int p = busca_por_codigo_v_primario(v_primario, qtd_primario, novo->codigo);
            if (p != -1 && p != ignorar_pos){
                printf("\033[1;91mEsse codigo ja existe!\033[0m\n");
                invalido = 1;
            } else if(busca_por_codigo_v_secundario(v_secundario, qtd_secundario, novo->codigo) != -1){
                printf("\033[1;91mEsse codigo ja esta cadastrado (pendente para salvar)!\033[0m\n");
                invalido = 1;
            }
        }
    } while (invalido);

    do {
        invalido = 0;
        int sair = ler_texto("Placa (7 caracteres, ex: ABC1234): ", novo->placa, sizeof(novo->placa));
        if(sair == 0){
            return 0;
        }
        transformar_maiusculo(novo->placa);

        if (strlen(novo->placa) != 7) {
            printf("\033[1;91mPlaca invalida! Use exatamente 7 caracteres (ex: ABC1234).\033[0m\n");
            invalido = 1;
        } else {
            int p = busca_por_placa_v_primario(v_primario, qtd_primario, novo->placa);
            if (p != -1 && p != ignorar_pos){
                printf("\033[1;91mEssa placa ja existe!\033[0m\n");
                invalido = 1;
            } else if(busca_por_placa_v_secundario(v_secundario, qtd_secundario, novo->placa) != -1){
                printf("\033[1;91mEssa placa ja esta cadastrada (pendente para salvar)!\033[0m\n");
                invalido = 1;
            }
        }
    } while (invalido);

    int sair = ler_texto("Modelo: ", novo->modelo, sizeof(novo->modelo));
    if(sair == 0){
        return 0;
    }
    sair = ler_texto("Marca: ", novo->marca, sizeof(novo->marca));
    if(sair == 0){
        return 0;
    }

    do {
        novo->ano = ler_int("Ano (1900 a 2027): ");
        if(novo->ano == 0){
            return 0;
        }
        invalido = (novo->ano < 1900 || novo->ano > 2027);
        if (invalido) {
            printf("\033[1;91mAno invalido! Digite um ano entre 1900 e 2027.\033[0m\n");
        }
    } while (invalido);

    sair = ler_texto("Proprietario: ", novo->proprietario, sizeof(novo->proprietario));
    if(sair == 0){
        return 0;
    }
    do {
        novo->valor = ler_float("Valor (ex: 35000.00): ");
        if(novo->valor == 0){
            return 0;
        }
        invalido = (novo->valor <= 0);
        if (invalido) {
            printf("\033[1;91mValor invalido! Digite um valor maior que zero.\033[0m\n");
        }
    } while (invalido);

    return 1;
}
