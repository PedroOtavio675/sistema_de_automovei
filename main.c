#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "struct_veiculo.h"
#include "funcoes.h"
#define MAX 100


int main()
{
    system("chcp 1252 > nul");
    if(setlocale(LC_ALL, "Portuguese_Brazil.1252") == NULL){
        setlocale(LC_ALL, "Portuguese");
    }
    setlocale(LC_NUMERIC, "C");
    char op_char[10], op_sair_char[10];
    int op_num, op_sair_num = 0;



    Veiculo *veiculos = malloc(MAX * sizeof(Veiculo)); // (PRINCIPAL) vetor com os dados carregados do arquivo
    if(veiculos == NULL){
        printf("Sem memoria!\n");
        return 1;
    }

    Veiculo *vetor_secundario = malloc(MAX * sizeof(Veiculo)); // (SECUNDARIO) veiculos cadastrados nesta execucao (ainda nao salvos)

    int capacidade = MAX;
    int qtd_primario = carregar_dados(&veiculos, &capacidade); // carrega os dados do arquivo para o vetor principal
    if(qtd_primario < 0) qtd_primario = 0;
    int qtd_secundario = 0; // quantidade no vetor secundario (pendentes)


   int sair = 0;

do {
    mostrar_menu(qtd_primario, qtd_secundario);
    fgets(op_char, sizeof(op_char), stdin);
    op_num = atoi(op_char);
    int pos;

    switch (op_num) {
        case 1:
            system("cls");
            cadastrar_veiculo(vetor_secundario, &qtd_secundario, veiculos, qtd_primario); // salva no vetor secundario (pendente)
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 2:
            listar_veiculos(veiculos, qtd_primario); // lista o que esta no vetor principal
            break;

        case 3:
            system("cls");
            printf("\033[94m  +==================================================+\033[0m\n");
            printf("\033[1;44;97m  |               BUSCAR POR CODIGO                  |\033[0m\n");
            printf("\033[94m  +==================================================+\033[0m\n\n");
            {
                int cod = ler_int("Digite o codigo: ");
                pos = busca_por_codigo_v_primario(veiculos, qtd_primario, cod);
                if(pos != -1){
                    system("cls");
                    printf("\033[1;92mVeiculo encontrado!\033[0m\n");
                    mostrar_veiculo(veiculos[pos]);
                } else {
                    system("cls");
                    printf("\033[1;91mNenhum veiculo encontrado!\033[0m\n");
                }
            }
            printf("\n");
            system("pause");
            system("cls");
            break;
        case 4:
            system("cls");
            printf("\033[94m  +==================================================+\033[0m\n");
            printf("\033[1;44;97m  |               BUSCAR POR PLACA                   |\033[0m\n");
            printf("\033[94m  +==================================================+\033[0m\n\n");
            {
                char placa[8];
                ler_texto("Digite a placa: ", placa, sizeof(placa));
                transformar_maiusculo(placa);
                pos = busca_por_placa_v_primario(veiculos, qtd_primario, placa);
                if(pos != -1){
                    system("cls");
                    printf("\033[1;92mVeiculo encontrado!\033[0m\n");
                    mostrar_veiculo(veiculos[pos]);
                } else {
                    system("cls");
                    printf("\033[1;91mNenhum veiculo encontrado!\033[0m\n");
                }
            }
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 5:
            system("cls");
            alterar_dados(veiculos, qtd_primario);
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 6:
            system("cls");
            excluir_veiculo(veiculos, &qtd_primario);
            printf("\n");
            system("pause");
            system("cls");
            break;
        case 7:
            system("cls");
            valor_medio(veiculos, qtd_primario);
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 8:
            system("cls");
            if(qtd_primario <= 0){
                printf("\033[1;91mNenhum veiculo cadastrado!\033[0m\n");
            } else {
                veiculo_maior_valor(veiculos, qtd_primario);
            }
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 9:
            system("cls");
            if(qtd_primario <= 1){
                printf("\033[1;93mNao ha veiculos suficientes para ordenar.\033[0m\n");
            } else {
                printf("\033[94m  +==================================================+\033[0m\n");
                printf("\033[1;44;97m  |                 ORDENAR VEICULOS                 |\033[0m\n");
                printf("\033[94m  +==================================================+\033[0m\n");
                printf("   \033[1;94m1\033[0m. Ordenar por codigo\n");
                printf("   \033[1;94m2\033[0m. Ordenar por ano\n");
                printf("   \033[1;94m3\033[0m. Ordenar por valor\n");
                printf("   \033[1;91m0\033[0m. Voltar\n");
                printf("\n\033[1;94m  Digite uma opcao:\033[0m ");
                {
                    int op_ord = ler_int("");
                    switch(op_ord){
                        case 1:
                            ordenar_por_codigo(veiculos, qtd_primario);
                            system("cls");
                            printf("\033[1;92mVeiculos ordenados por codigo com sucesso!\033[0m\n");
                            salvar_todos(veiculos, qtd_primario);
                            break;
                        case 2:
                            ordenar_por_ano(veiculos, qtd_primario);
                            system("cls");
                            printf("\033[1;92mVeiculos ordenados por ano com sucesso!\033[0m\n");
                            salvar_todos(veiculos, qtd_primario);
                            break;
                        case 3:
                            ordenar_por_valor(veiculos, qtd_primario);
                            system("cls");
                            printf("\033[1;92mVeiculos ordenados por valor com sucesso!\033[0m\n");
                            salvar_todos(veiculos, qtd_primario);
                            break;
                        case 0:
                            system("cls");
                            break;
                        default:
                            system("cls");
                            printf("\033[1;91mOpcao invalida!\033[0m\n");
                            break;
                    }
                }
            }
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 10:
            system("cls");
            printf("\033[94m  +==================================================+\033[0m\n");
            printf("\033[1;44;97m  |              BUSCA SEQUENCIAL (CODIGO)           |\033[0m\n");
            printf("\033[94m  +==================================================+\033[0m\n\n");
            {
                int c = ler_int("Digite o codigo: ");
                pos = busca_por_codigo_v_primario(veiculos, qtd_primario, c);
                if(pos != -1){
                    system("cls");
                    printf("\033[1;92mVeiculo encontrado!\033[0m\n");
                    mostrar_veiculo(veiculos[pos]);
                } else {
                    system("cls");
                    printf("\033[1;91mNenhum veiculo encontrado!\033[0m\n");
                }
            }
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 11:
            system("cls");
            printf("\033[94m  +==================================================+\033[0m\n");
            printf("\033[1;44;97m  |               BUSCA BINARIA (CODIGO)             |\033[0m\n");
            printf("\033[94m  +==================================================+\033[0m\n\n");
            {
                if(qtd_primario <= 0){
                    printf("\033[1;91mNenhum veiculo cadastrado!\033[0m\n");
                } else {
                    int cod_bin = ler_int("Digite o codigo: ");
                    ordenar_por_codigo(veiculos, qtd_primario);
                    pos = busca_binaria(veiculos, qtd_primario, cod_bin);

                    system("cls");
                    if(pos != -1){
                        printf("\033[1;92mVeiculo encontrado!\033[0m\n");
                        mostrar_veiculo(veiculos[pos]);
                    } else {
                        printf("\033[1;91mNenhum veiculo encontrado!\033[0m\n");
                    }
                }
            }
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 12:
            system("cls");
            if (qtd_secundario == 0) {
                printf("\033[1;93mNao ha dados pendentes para salvar.\033[0m\n");
            } else if (salvar_dados(vetor_secundario, &qtd_secundario) == 1) { // salva os dados do vetor secundario no arquivo
                int r = carregar_dados(&veiculos, &capacidade); // atualiza o vetor primario
                if(r >= 0) qtd_primario = r;
                printf("\033[1;92mDados salvos com sucesso!\033[0m\n");
                qtd_secundario = 0;
            } else {
                printf("\033[1;91mErro ao salvar no arquivo!\033[0m\n");
            }
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 13:
            system("cls");
            // recarrega do arquivo para o vetor primario
            {
                int r = carregar_dados(&veiculos, &capacidade);
                if(r >= 0){
                    qtd_primario = r;
                    printf("\033[1;92mDados carregados com sucesso!\033[0m\n");
                } else {
                    qtd_primario = 0;
                    printf("\033[1;91mAlgo deu errado ao carregar os dados!\033[0m\n");
                }
            }
            printf("\n");
            system("pause");
            system("cls");
            break;

        case 0:
            system("cls");
            if(qtd_secundario > 0){
                printf("\n\033[1;93mAtencao: ha %d veiculo(s) cadastrado(s) que ainda nao foram salvos!\033[0m\n", qtd_secundario);
                printf("\033[1;93mSe sair agora, esses dados serao perdidos.\033[0m\n");
            }
            printf("\n\033[1;91mVoce tem certeza que deseja sair?\033[0m\n");
            printf("\033[1;91mDigite 1 para sair ou qualquer outra tecla para voltar: \033[0m");
            fgets(op_sair_char, sizeof(op_sair_char), stdin);
            op_sair_num = atoi(op_sair_char);

            if (op_sair_num == 1) {
                sair = 1;
                printf("\n\033[94mPrograma encerrado, volte sempre!\033[0m\n\n");
            } else {
                system("cls");
                printf("\033[1;92mObrigado por ficar!\033[0m\n");
            }
            break;

        default:
            system("cls");
            printf("\n\033[1;91mOpcao invalida! Tente novamente.\033[0m\n");
            break;
    }
} while (!sair);
    free(veiculos);
    free(vetor_secundario);
    return 0;
}
