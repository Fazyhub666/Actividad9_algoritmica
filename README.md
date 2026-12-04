# Actividad 9 — Práctica en Papel: Pensar Antes de Programar

Repositorio individual correspondiente a la **Actividad 9** de la materia **Laboratorio de Programación** (EEST N.º 1 "Eduardo Ader", Vicente López — 5.º año 3.º).git a

## Objetivo
Separar el razonamiento lógico y algorítmico de la sintaxis de un lenguaje de programación mediante:
- Diseño de diagramas de flujo con simbología estándar.
- Simulación manual de memoria y seguimiento paso a paso mediante pruebas de escritorio.
- Implementación de código de referencia en C++ y organización versionada del proyecto.

## Contenido del repositorio
- `src/main.cpp`: Código fuente en C++ correspondiente al **Ejercicio 4 (Control de inventario con vectores)**, que recorre el arreglo `stock` de 5 elementos (`{12, 0, 5, 30, 0}`) mediante un bucle `while` e informa las posiciones con stock igual a `0`.
- `capturas/matriz_ejecucion.png`: Captura de pantalla de la ejecución en consola del programa resuelto.
- `docs/`: Documentación e informe en formato APA v7 (`InformeEEST1_LPR2026_ACT09_TuApellido_v1.0.0.pdf`), incluyendo las fotografías/escaneos de los diagramas y pruebas de escritorio realizados en carpeta.
- `.gitignore`: Exclusión de archivos compilados y de entorno (`.exe`, `.out`, `.vscode/`, etc.).
- `LICENSE`: Licencia MIT escolar.

## Compilación y ejecución (`src/main.cpp`)
Desde una terminal en la carpeta `src/`:

```bash
g++ main.cpp -o main
./main