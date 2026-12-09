#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"

int carregar_dados(Veiculo **v, int *capacidade){
   int qtd_veiculos = contar_veiculos("veiculos.dat");  // conta quantos veículos estão no arquivo
   if(qtd_veiculos == 0) return 0;

   if(qtd_veiculos > *capacidade){  // se tiver mais que a capacidade, aumenta o vetor
      if(!aumentar_vetor(v, capacidade, qtd_veiculos)){
        printf("Sem memória para carregar os dados!\n");
        return -1;
      }
   }

   FILE *f = fopen("veiculos.dat", "rb"); // abre o arquivo em modo leitura
   if(f == NULL) return -1;

   int c = fread(*v, sizeof(Veiculo), qtd_veiculos, f); // lê os dados e salva no vetor
   fclose(f);
   printf("\033[90m  [ %d veículo(s) carregado(s) do arquivo ]\033[0m\n", c);
   return c;
}
