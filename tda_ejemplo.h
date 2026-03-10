#ifndef TDA_EJEMPLO_H_
#define TDA_EJEMPLO_H_

typedef struct tda tda_t;

tda_t* tda_crear();

int tda_insertar(tda_t* tda, void* elemento);

int tda_cantidad(tda_t* tda);

void tda_destruir(tda_t* tda);

#endif // TDA_EJEMPLO_H_