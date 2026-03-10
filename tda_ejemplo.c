#include "tda_ejemplo.h"
#include <stdlib.h>

/**
 * DISCLAIMER:
 * 
 * Esta es solo la implementación de una TDA dummy para usar en las pruebas de 
 * ejemplo.
 */

struct tda {
    int dummy;
};

tda_t* tda_crear() { return malloc(sizeof(tda_t)); }

int tda_insertar(tda_t* tda, void* elemento) { return tda ? 0 : -1; }

int tda_cantidad(tda_t* tda) { return tda ? 0 : -1; }

void tda_destruir(tda_t* tda) {
    if (tda)
        free(tda);
}