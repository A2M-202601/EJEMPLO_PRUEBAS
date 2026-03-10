# Template de Pruebas Unitarias

Este repositorio contiene un template básico para correr pruebas unitarias en C, con ejemplos de pruebas básicas y un TDA dummy. La estructura del proyecto y el Makefile permite tener múltiples archivos de pruebas y que en cada uno se pruebe un TDA distinto.

Tienen como ejemplo la estructura del proyecto y algunas pruebas básicas, de las cuales se pueden basar para desarrollar sus propios archivos de pruebas durante la cursada. Dicho esto, este repositorio no comprende un archivo de pruebas completo y terminado, sino que debe ser ampliado para cumplir con una correcta cobertura del código.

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
