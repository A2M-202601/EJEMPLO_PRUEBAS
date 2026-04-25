#include "pa2m.h"

#define __PRUEBAS_ALUMNO__

#include "pruebas_tda1.c"
#include "pruebas_tda2.c"

/**
 * Cada archivo de pruebas debe contener una función void prueba_tdaX() (ej: 
 * pruebas_lista, pruebas_pila, etc.) que ejecute todas las pruebas del TDA X, 
 * agrupándolas a su vez por primitivas o por temas relacionados.
 * 
 * Además, cada archivo corresponde a un grupo de pruebas determinado, y al 
 * final se llama a pa2m_mostrar_reporte() para mostrar el resultado de todas 
 * las pruebas realizadas y ejecutadas.
 */

int main() {
	pa2m_nuevo_grupo("============== PRUEBAS DEL TP X ===============");

	pa2m_nuevo_grupo("============== PRUEBAS DEL TDA 1 ===============");
	pruebas_tda1();

	pa2m_nuevo_grupo("============== PRUEBAS DEL TDA 2 ===============");
	pruebas_tda2();

	return pa2m_mostrar_reporte();
}
