#include <stdio.h>
#include <stdlib.h>
#include "struct_veiculo.h"
#include "funcoes.h"


void ordenar_por_codigo(Veiculo v[], int qtd){

   for(int i = 0; i < qtd - 1; i++){

    for(int j = 0; j < qtd - i - 1; j++){
        if(v[j].codigo > v[j + 1].codigo){
            Veiculo temp = v[j];
            v[j] = v[j + 1];
            v[j + 1] = temp;
        }
    }
   }
}
