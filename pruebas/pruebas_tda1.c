#ifdef __PRUEBAS_ALUMNO_C__
#include "pa2m.h"
#include <stdbool.h>

/**
 * DISCLAIMER:
 * 
 * Estas son solo pruebas básicas de ejemplo para mostrar cómo se deberían ser 
 * las pruebas unitarias de sus tps.
 * 
 * Son solo ejemplos básicos, pero no pruebas ningún comportamiento 
 * correspondiente a un TDA, por ende no ayudan a ampliar la cobertura de 
 * pruebas de un TDA.
 */


/**
 * Pruebas de suma de enteros
 */

void prueba_suma_de_dos_enteros_positivos_retorna_valor_correcto() {
    // Inicialización
    int primer_sumando = 5;
    int segundo_sumando = 10;
    int resultado_obtenido;

    resultado_obtenido = primer_sumando + segundo_sumando;

    // Afirmación
    pa2m_afirmar(resultado_obtenido == 15, "La suma de %d y %d debe ser %d",
                primer_sumando, segundo_sumando, resultado_obtenido);

    // Destrucción (si es necesario)
}

void prueba_suma_de_dos_numeros_negativos_retorna_valor_correcto() {
    // Inicialización
    int primer_sumando = -10;
    int segundo_sumando = -20;
    int resultado_esperado = -30;
    int resultado_obtenido;

    resultado_obtenido = primer_sumando + segundo_sumando;

    // Afirmación
    pa2m_afirmar(resultado_obtenido == resultado_esperado,
                "La suma de dos números negativos es correcta (%d = %d)",
                resultado_esperado, resultado_obtenido);

    // Destrucción (si es necesario)
}

void pruebas_de_suma() {
    prueba_suma_de_dos_enteros_positivos_retorna_valor_correcto();

    prueba_suma_de_dos_numeros_negativos_retorna_valor_correcto();
}

/**
 * Pruebas de verificación de paridad
 */

void prueba_verificar_si_numero_par_es_identificado_correctamente() {
    // Inicialización
    int numero_par = 8;
    bool es_par;

    es_par = (numero_par % 2 == 0);

    // Afirmación
    pa2m_afirmar(es_par == true, "El número 8 debe ser identificado como par");

    // Destrucción (si es necesario)
}

void pruebas_de_verificacion_de_paridad() {
    prueba_verificar_si_numero_par_es_identificado_correctamente();
}

/**
 * Al final, se muestra una función que agrupa todas los grupos de pruebas del 
 * TDA 1.
 */

void pruebas_tda1() {
    pa2m_nuevo_grupo("Pruebas de Primitiva 1 del TDA 1");
    pruebas_de_suma();

    pa2m_nuevo_grupo("Pruebas de Primitiva 2 del TDA 1");
    pruebas_de_verificacion_de_paridad();
}
#endif