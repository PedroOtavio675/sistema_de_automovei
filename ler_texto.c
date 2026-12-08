#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>
#include "struct_veiculo.h"
#include "funcoes.h"

// le texto e remove o \n (scanf nao le espacos)
int ler_texto(const char *msg, char *dest, int tam) {
    int ok;
    do {
        ok = 1;
        printf("\033[1;94m%s\033[0m", msg);

        if (fgets(dest, tam, stdin) == NULL) {   // erro ou fim da entrada
            dest[0] = '\0';
            return 0;
        }
        size_t pos = strcspn(dest, "\n");
        if (dest[pos] == '\n') {
            dest[pos] = '\0';                    // coube inteiro: so remove o \n
        } else {
            int c = getchar();                   // espia o que sobrou
            if (c != '\n' && c != EOF) {         // sobrou texto: era maior que o permitido
                ok = 0;
                while (c != '\n' && c != EOF)    // descarta o resto da linha
                    c = getchar();
                printf("\033[1;93mTexto muito longo! Maximo de %d caracteres.\033[0m\n", tam - 1);
            }
        }
    } while (!ok);                               // pede de novo

    if(strcmp(dest, "0") == 0){
        return 0;
    }
    return 1;
}
