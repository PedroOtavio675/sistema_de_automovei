#include <stdio.h>
#include "struct_veiculo.h"
#include "funcoes.h"

float valor_medio(Veiculo v[], int qtd){
    printf("\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\033[1;44;97m  |            VALOR MEDIO DOS VEICULOS              |\033[0m\n");
    printf("\033[94m  +==================================================+\033[0m\n");
    printf("\n");

    if(qtd == 0){
        printf("\033[1;91m    Nenhum veiculo cadastrado!\033[0m\n");
        return 0;
    }

    float soma = 0;
    for(int i = 0; i < qtd; i++){
        soma += v[i].valor;
    }

    float media = soma / qtd;

    printf("    \033[97mVeiculos considerados:\033[0m %d\n", qtd);
    printf("    \033[97mSoma dos valores:     \033[0m R$ %.2f\n", soma);
    printf("    \033[97mValor medio:          \033[0m \033[1;92mR$ %.2f\033[0m\n", media);
    printf("\n\033[94m  +==================================================+\033[0m\n");

    return media;
}
