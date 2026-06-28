# Guía de instalación y ejecución

## Mac

### Lo que necesitas instalar (una sola vez)

```bash
brew install gcc cmake ninja
```

- **gcc** — compilador de C++ con soporte para `bits/stdc++.h`
- **cmake** — organiza y dirige la compilación de todos los archivos
- **ninja** — motor de build rápido que usa cmake internamente

### Primera vez que usas el proyecto

```bash
cd CLRS_CPP20_ADA
cmake -B build -G Ninja -DCMAKE_CXX_COMPILER=g++-16
cmake --build build
```

> Si tu versión de gcc no es la 16, corre `ls /opt/homebrew/bin/g++*` para verla y ajusta el número.

### Correr un algoritmo

```bash
./build/07_quicksort_quicksort
./build/02_getting_started_binary_search
./build/20_graphs_bfs
```

El nombre del ejecutable sigue el patrón `ruta_del_archivo` con `/` reemplazado por `_`.

### Modificaste un archivo y quieres recompilar

```bash
cmake --build build
```

Solo recompila lo que cambió, no todo el proyecto.

---

## Windows

La forma más sencilla es usar **WSL** (Windows Subsystem for Linux), que te da un terminal Linux dentro de Windows.

### Instalar WSL (una sola vez)

Abre PowerShell como administrador y corre:

```powershell
wsl --install
```

Reinicia tu PC cuando te lo pida. Luego abre la app **Ubuntu** que aparece en el menú de inicio.

### Dentro de WSL, instala las herramientas

```bash
sudo apt update
sudo apt install g++ cmake ninja-build
```

### Primera vez que usas el proyecto (dentro de WSL)

```bash
cd CLRS_CPP20_ADA
cmake -B build -G Ninja
cmake --build build
```

> En WSL no necesitas `-DCMAKE_CXX_COMPILER=g++-16` porque g++ ya es el compilador por defecto.

### Correr un algoritmo

```bash
./build/07_quicksort_quicksort
```

---

## Referencia rápida de ejecutables

| Archivo fuente | Ejecutable |
|---|---|
| `src/02_getting_started/binary_search.cpp` | `./build/02_getting_started_binary_search` |
| `src/07_quicksort/quicksort.cpp` | `./build/07_quicksort_quicksort` |
| `src/20_graphs/bfs.cpp` | `./build/20_graphs_bfs` |
| `src/14_dynamic_programming/lcs.cpp` | `./build/14_dynamic_programming_lcs` |

El patrón es siempre: `./build/<carpeta>_<nombre_archivo>`.
