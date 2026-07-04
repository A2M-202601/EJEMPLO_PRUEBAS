/**
 * Pruebas del TDA 1 (ejemplo con operaciones aritméticas simples).
 *
 * Implementa pruebas_tda1(), declarada en pruebas.h. Se compila por separado y
 * se enlaza con el resto; usa el framework pa2m para las afirmaciones.
 */

#include "pruebas.h"
#include "pa2m.h"
#include <stdbool.h>

/**
 * Pruebas de suma de enteros
 */

void prueba_suma_de_dos_enteros_positivos_retorna_valor_correcto()
{
	int primer_sumando = 5;
	int segundo_sumando = 10;
	int resultado_obtenido = primer_sumando + segundo_sumando;

	pa2m_afirmar(resultado_obtenido == 15, "La suma de %d y %d debe ser %d",
		     primer_sumando, segundo_sumando, resultado_obtenido);
}

void prueba_suma_de_dos_numeros_negativos_retorna_valor_correcto()
{
	int primer_sumando = -10;
	int segundo_sumando = -20;
	int resultado_esperado = -30;
	int resultado_obtenido = primer_sumando + segundo_sumando;

	pa2m_afirmar(resultado_obtenido == resultado_esperado,
		     "La suma de dos números negativos es correcta (%d = %d)",
		     resultado_esperado, resultado_obtenido);
}

void pruebas_de_suma()
{
	prueba_suma_de_dos_enteros_positivos_retorna_valor_correcto();
	prueba_suma_de_dos_numeros_negativos_retorna_valor_correcto();
}

/**
 * Pruebas de verificación de paridad
 */

void prueba_verificar_si_numero_par_es_identificado_correctamente()
{
	int numero_par = 8;
	bool es_par = (numero_par % 2 == 0);
	pa2m_afirmar(es_par == true,
		     "El número 8 debe ser identificado como par");
}

void pruebas_de_verificacion_de_paridad()
{
	prueba_verificar_si_numero_par_es_identificado_correctamente();
}

/**
 * Función principal del módulo que agrupa las pruebas.
 */
void pruebas_tda1()
{
	pa2m_nuevo_grupo("Pruebas de Primitiva 1 del TDA 1");
	pruebas_de_suma();

	pa2m_nuevo_grupo("Pruebas de Primitiva 2 del TDA 1");
	pruebas_de_verificacion_de_paridad();
}