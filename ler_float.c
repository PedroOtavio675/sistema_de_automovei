#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"

float ler_float(const char *msg){
  char temporario[32];
  ler_texto(msg, temporario, sizeof(temporario));

  /* aceita virgula como separador decimal (ex: 35000,50) */
  for(int i = 0; temporario[i] != '\0'; i++){
      if(temporario[i] == ','){
          temporario[i] = '.';
          break;
      }
  }

  return (float) atof(temporario);
}
