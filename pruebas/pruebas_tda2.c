#ifdef __PRUEBAS_ALUMNO_C__
#include "pa2m.h"
#include "../src/tda_ejemplo.h"

/**
 * DISCLAIMER:
 *
 * Estas pruebas son solo un ejemplo de cómo se deberían ser las pruebas de
 * sus tps, y no son suficientes para probar completamente el funcionamiento
 * de un TDA.
 *
 * No están completas ni tienen una cobertura exhaustiva, simplemente se
 * muestran algunos ejemplos de pruebas unitarias en base a sus primitivas
 * básicas.
 *
 * Sus pruebas deben tener una cobertura exhaustiva de las primitivas de cada
 * TDA correspondiente, y deben ser ampliadas para cumplir con dicha cobertura.
 */

/**
 * Pruebas de creación del TDA 2
 *
 * A continuación se presentan ejemplos de pruebas unitarias de creación del
 * TDA de ejemplo. Al final, se muestra una función que agrupa todas las
 * pruebas de creación.
 */

void prueba_crear_un_tda_correctamente()
{
    // Inicialización
    tda_t *tda = tda_crear();

    int cantidad = tda_cantidad(tda);

    // Afirmación
    pa2m_afirmar(tda != NULL, "El TDA se pudo crear correctamente");
    pa2m_afirmar(cantidad == 0, "Un TDA nuevo debe tener 0 elementos");

    // Destrucción (si es necesario)
    tda_destruir(tda);
}

void pruebas_de_creacion()
{
    prueba_crear_un_tda_correctamente();
}

/**
 * Pruebas de inserción del TDA 2
 *
 * A continuación se presentan ejemplos de pruebas unitarias de inserción del
 * TDA de ejemplo. Al final, se muestra una función que agrupa todas las
 * pruebas de inserción.
 */

void prueba_insertar_un_elemento_en_el_tda()
{
    // Inicialización
    tda_t *contenedor = tda_crear();
    int elemento = 10;

    int resultado = tda_insertar(contenedor, &elemento);

    // Afirmación
    pa2m_afirmar(resultado == 0, "Se pudo insertar un elemento en el TDA sin error");

    // Destrucción (si es necesario)
    tda_destruir(contenedor);
}

void prueba_insertar_multiples_elementos_en_el_tda()
{
    // Inicialización
    tda_t *contenedor = tda_crear();
    int elemento1 = 10;
    int elemento2 = 100;
    int elemento3 = 1000;

    int resultado = tda_insertar(contenedor, &elemento1);
    pa2m_afirmar(resultado == 0, "Se pudo insertar el primer elemento en el TDA sin error");

    resultado = tda_insertar(contenedor, &elemento2);
    pa2m_afirmar(resultado == 0, "Se pudo insertar el segundo elemento en el TDA sin error");

    resultado = tda_insertar(contenedor, &elemento3);
    pa2m_afirmar(resultado == 0, "Se pudo insertar el tercer elemento en el TDA sin error");

    pa2m_afirmar(tda_cantidad(contenedor) == 3, "El TDA debe tener 3 elementos después de insertar 3 elementos");

    // Destrucción (si es necesario)
    tda_destruir(contenedor);
}

void pruebas_de_insercion()
{
    prueba_insertar_un_elemento_en_el_tda();

    prueba_insertar_multiples_elementos_en_el_tda();
}

/**
 * Pruebas de parámetros inválidos del TDA 2
 *
 * A continuación se presentan ejemplos de pruebas unitarias de verificación
 * de parámetros inválidos del TDA de ejemplo. Al final, se muestra una función
 * que agrupa todas las pruebas de parámetros inválidos.
 */

void prueba_insertar_un_elemento_en_un_tda_invalido()
{
    // Inicialización
    tda_t *contenedor = NULL;
    int elemento = 42;

    int resultado = tda_insertar(contenedor, &elemento);

    // Afirmación
    pa2m_afirmar(resultado == -1, "No se pudo insertar un elemento en un TDA inválido");

    // Destrucción (si es necesario)
    tda_destruir(contenedor);
}

void pruebas_de_parametros_invalidos()
{
    prueba_insertar_un_elemento_en_un_tda_invalido();
}

/**
 * Al final, se muestra una función que agrupa todas los grupos de pruebas del
 * TDA 2. Estos grupos de pruebas son ejemplos de cómo se agrupar las pruebas,
 * y de algunos grupos de pruebas que pueden usar para probar sus TDAs.
 *
 * Como se dijo antes, estas pruebas no son exhaustivas, y por ende, se deben
 * ampliar para cumplir con una cobertura exhaustiva.
 */

void pruebas_tda2()
{
    pa2m_nuevo_grupo("Pruebas de Creación del TDA 2");
    pruebas_de_creacion();

    pa2m_nuevo_grupo("Pruebas de Inserción del TDA 2");
    pruebas_de_insercion();

    pa2m_nuevo_grupo("Pruebas de Parámetros Inválidos del TDA 2");
    pruebas_de_parametros_invalidos();
}
#endif