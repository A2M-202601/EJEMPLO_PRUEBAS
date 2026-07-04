/**
 * Pruebas del TDA 2 (el TDA de ejemplo de src/tda_ejemplo.h).
 *
 * Implementa pruebas_tda2(), declarada en pruebas.h. Se compila por separado y
 * se enlaza con el resto; usa el framework pa2m para las afirmaciones.
 */

#include "pruebas.h"
#include "pa2m.h"
#include "../src/tda_ejemplo.h"
#include <stddef.h>

/**
 * Pruebas de creación del TDA 2
 */

void prueba_crear_un_tda_correctamente()
{
	tda_t *tda = tda_crear();
	int cantidad = tda_cantidad(tda);

	pa2m_afirmar(tda != NULL, "El TDA se pudo crear correctamente");
	pa2m_afirmar(cantidad == 0, "Un TDA nuevo debe tener 0 elementos");

	tda_destruir(tda);
}

void pruebas_de_creacion()
{
	prueba_crear_un_tda_correctamente();
}

/**
 * Pruebas de inserción del TDA 2
 */

void prueba_insertar_un_elemento_en_el_tda()
{
	tda_t *contenedor = tda_crear();
	int elemento = 10;
	int resultado = tda_insertar(contenedor, &elemento);

	pa2m_afirmar(resultado == 0,
		     "Se pudo insertar un elemento en el TDA sin error");

	tda_destruir(contenedor);
}

void prueba_insertar_multiples_elementos_en_el_tda()
{
	tda_t *contenedor = tda_crear();
	int elemento1 = 10;
	int elemento2 = 100;
	int elemento3 = 1000;

	int resultado = tda_insertar(contenedor, &elemento1);
	pa2m_afirmar(resultado == 0,
		     "Se pudo insertar el primer elemento en el TDA sin error");

	resultado = tda_insertar(contenedor, &elemento2);
	pa2m_afirmar(
		resultado == 0,
		"Se pudo insertar el segundo elemento en el TDA sin error");

	resultado = tda_insertar(contenedor, &elemento3);
	pa2m_afirmar(resultado == 0,
		     "Se pudo insertar el tercer elemento en el TDA sin error");

	pa2m_afirmar(
		tda_cantidad(contenedor) == 3,
		"El TDA debe tener 3 elementos después de insertar 3 elementos");

	tda_destruir(contenedor);
}

void pruebas_de_insercion()
{
	prueba_insertar_un_elemento_en_el_tda();
	prueba_insertar_multiples_elementos_en_el_tda();
}

/**
 * Pruebas de parámetros inválidos del TDA 2
 */

void prueba_insertar_un_elemento_en_un_tda_invalido()
{
	tda_t *contenedor = NULL;
	int elemento = 42;
	int resultado = tda_insertar(contenedor, &elemento);

	pa2m_afirmar(resultado == -1,
		     "No se pudo insertar un elemento en un TDA inválido");

	tda_destruir(contenedor);
}

void pruebas_de_parametros_invalidos()
{
	prueba_insertar_un_elemento_en_un_tda_invalido();
}

/**
 * Función principal del módulo que agrupa las pruebas.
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
