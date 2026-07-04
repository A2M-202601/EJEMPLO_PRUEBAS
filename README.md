# Template de Pruebas Unitarias

Este repositorio contiene un template básico para correr pruebas unitarias en C, con ejemplos de pruebas básicas y un TDA dummy. La estructura del proyecto y el Makefile permiten tener múltiples archivos de pruebas y que en cada uno se pruebe un TDA distinto.

Tienen como ejemplo la estructura del proyecto y algunas pruebas básicas, de las cuales se pueden basar para desarrollar sus propios archivos de pruebas durante la cursada. Dicho esto, este repositorio no comprende un archivo de pruebas completo y terminado, sino que debe ser ampliado para cumplir con una correcta cobertura del código.

## Estructura del proyecto

```
├── src/                   # Código de los TDAs a probar
│   ├── tda_ejemplo.h      # Interfaz del TDA de ejemplo (dummy)
│   └── tda_ejemplo.c      # Implementación del TDA de ejemplo (dummy)
├── pruebas/
│   ├── pa2m.h             # Framework de pruebas: declaraciones (API)
│   ├── pa2m.c             # Framework de pruebas: definiciones
│   ├── pruebas.h          # Interfaz de las pruebas: declara pruebas_tdaX()
│   ├── pruebas_tda1.c     # Pruebas del TDA 1 (ejemplo)
│   ├── pruebas_tda2.c     # Pruebas del TDA 2 (ejemplo)
│   └── pruebas_alumno.c   # main(): orquesta todos los grupos de pruebas
├── Makefile
└── README.md
```

Cada TDA se prueba en su propio archivo `pruebas_tda_x.c`, que implementa una
función `pruebas_tdaX()` con todas sus pruebas. Todos los archivos se compilan
por separado y se enlazan entre sí: `pruebas.h` declara las funciones de entrada
(como el `.h` de un TDA) y `pruebas_alumno.c` las invoca desde `main()`. El
framework de pruebas `pa2m` está separado en `pa2m.h` (declaraciones) y `pa2m.c`
(definiciones), por lo que puede incluirse desde cualquier archivo sin problemas.

## Cómo agregar pruebas de un TDA nuevo

1. Crear `pruebas/pruebas_tda_nuevo.c`, incluir `pruebas.h` y `pa2m.h`, e
   implementar la función `pruebas_tda_nuevo()` con las pruebas del TDA.
2. Declarar `void pruebas_tda_nuevo();` en `pruebas.h`.
3. Invocar `pruebas_tda_nuevo()` desde `main()` en `pruebas_alumno.c`.

El Makefile compila automáticamente todos los `.c` de `src/` y `pruebas/`, así
que no hace falta modificarlo al agregar archivos.

## Comandos de instalación de las herramientas necesarias

```bash
sudo apt update
sudo apt install build-essential git valgrind
```

## Instrucciones de compilación y ejecución

### Compilar y ejecutar las pruebas con Valgrind
```bash
make
```

### Limpiar ejecutables

```bash
make clean
```
