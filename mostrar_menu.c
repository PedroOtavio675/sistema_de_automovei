#include <stdio.h>
#include <stdlib.h>
#include "struct_veiculo.h"
#include "funcoes.h"

void mostrar_menu(int qtd_carregados, int qtd_pendentes){
    printf("\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\033[1;44;97m  |       SISTEMA DE GERENCIAMENTO DE VEICULOS       |\033[0m\n");
    printf("\033[1;94m  |                   TCD 6 - ADS                    |\033[0m\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\033[90m    Veiculos no sistema: %d", qtd_carregados);
    if(qtd_pendentes > 0){
        printf("  |  \033[1;93mPendentes para salvar: %d\033[0m", qtd_pendentes);
    } else {
        printf("  |  \033[90mSem alteracoes pendentes\033[0m");
    }
    printf("\n\n");

    printf("\033[1;94m  [ CADASTRO E CONSULTA ]\033[0m\n");
    printf("   \033[1;94m%2d\033[0m. %-22s \033[1;94m%2d\033[0m. %s\n", 1, "Cadastrar veiculo", 2, "Listar veiculos");
    printf("   \033[1;94m%2d\033[0m. %-22s \033[1;94m%2d\033[0m. %s\n", 3, "Buscar por codigo", 4, "Buscar por placa");
    printf("   \033[1;94m%2d\033[0m. %-22s \033[1;94m%2d\033[0m. %s\n", 5, "Alterar dados", 6, "Excluir veiculo");
    printf("\n");

    printf("\033[1;94m  [ RELATORIOS E ALGORITMOS ]\033[0m\n");
    printf("   \033[1;94m%2d\033[0m. %-22s \033[1;94m%2d\033[0m. %s\n", 7, "Calcular valor medio", 8, "Veiculo de maior valor");
    printf("   \033[1;94m%2d\033[0m. %-22s \033[1;94m%2d\033[0m. %s\n", 9, "Ordenar veiculos", 10, "Busca sequencial");
    printf("   \033[1;94m%2d\033[0m. %s\n", 11, "Busca binaria (por codigo)");
    printf("\n");

    printf("\033[1;94m  [ ARQUIVOS ]\033[0m\n");
    printf("   \033[1;94m%2d\033[0m. %-22s \033[1;94m%2d\033[0m. %s\n", 12, "Salvar dados", 13, "Recarregar do arquivo");
    printf("\n");

    printf("\033[1;91m   %2d. Sair do sistema\033[0m\n", 0);
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\n\033[1;94m  Digite uma opcao:\033[0m ");
}
