*Este proyecto ha sido creado como parte del currículo de 42 por mjusdado, cyelmo-l.*

# push_swap

## Descripción

**push_swap** es un proyecto de algoritmia y estructuras de datos cuyo objetivo es ordenar un conjunto de números enteros únicos utilizando dos pilas (`a` y `b`) y un repertorio restringido de operaciones. El programa recibe como argumentos la lista inicial de enteros (siendo el primer argumento el elemento situado en la cima de la pila `a`) y muestra por la salida estándar (`stdout`) la secuencia de instrucciones necesaria para dejar la pila `a` ordenada de forma ascendente, con el menor valor en la cima.

Más allá de la ordenación básica, esta versión del proyecto incorpora:

* Una métrica de **desorden** ($disorder \in [0, 1]$) calculada antes de ejecutar cualquier movimiento.
* Cuatro estrategias de ordenación seleccionables en tiempo de ejecución: **Simple** ($\mathcal{O}(n^2)$), **Medium** ($\mathcal{O}(n\sqrt{n})$), **Complex** ($\mathcal{O}(n \log n)$) y **Adaptive** (estrategia por defecto que adapta el método según el grado de desorden inicial).
* Gestión estricta de errores por salida de error estándar (`stderr`), validación de límites de enteros (`INT_MIN` a `INT_MAX`), detección de duplicados y liberación completa de memoria dinámica sin fugas.

### Operaciones permitidas

| Instrucción | Descripción |
| :--- | :--- |
| `sa` | Intercambia los dos primeros elementos de la cima de la pila `a`. |
| `sb` | Intercambia los dos primeros elementos de la cima de la pila `b`. |
| `ss` | Ejecuta `sa` y `sb` simultáneamente. |
| `pa` | Toma el primer elemento de la cima de `b` y lo coloca en la cima de `a`. |
| `pb` | Toma el primer elemento de la cima de `a` y lo coloca en la cima de `b`. |
| `ra` | Desplaza hacia arriba todos los elementos de `a` una posición (el primero pasa a ser el último). |
| `rb` | Desplaza hacia arriba todos los elementos de `b` una posición (el primero pasa a ser el último). |
| `rr` | Ejecuta `ra` y `rb` simultáneamente. |
| `rra` | Desplaza hacia abajo todos los elementos de `a` una posición (el último pasa a ser el primero). |
| `rrb` | Desplaza hacia abajo todos los elementos de `b` una posición (el último pasa a ser el primero). |
| `rrr` | Ejecuta `rra` y `rrb` simultáneamente. |

## Instrucciones

### Requisitos previos

* Compilador `cc` compatible con los flags `-Wall -Wextra -Werror`.
* Herramienta `make`.

### Compilación

El proyecto incluye un `Makefile` en la raíz que compila tanto la librería interna `libft` como el ejecutable `push_swap` sin realizar *relink* innecesario:

```bash
make
```

Otras reglas disponibles en el `Makefile`:

* `make clean`: elimina los archivos objeto (`.o`) del proyecto y de `libft`.
* `make fclean`: elimina los archivos objeto, `libft.a` y el binario `push_swap`.
* `make re`: recompila todo el proyecto desde cero.

### Ejecución y opciones

Sintaxis general:

```bash
./push_swap [SELECTOR] <lista_de_enteros>
```

Los enteros pueden pasarse como argumentos individuales o agrupados entre comillas separados por espacios. Si no se especifican argumentos, el programa finaliza sin mostrar nada. En caso de entrada inválida (argumentos no numéricos, desbordamiento de entero o valores duplicados), muestra `Error\n` por `stderr`.

#### Selectores de estrategia disponibles

* `--adaptive` *(por defecto)*: selecciona automáticamente el algoritmo interno más adecuado según el tamaño de la entrada y la métrica de desorden.
* `--simple`: fuerza la estrategia de clase $\mathcal{O}(n^2)$.
* `--medium`: fuerza la estrategia de clase $\mathcal{O}(n\sqrt{n})$.
* `--complex`: fuerza la estrategia de clase $\mathcal{O}(n \log n)$.

#### Modo Benchmark (--bench)

* `--bench:` muestra por la salida de error estándar (stderr) un resumen con el porcentaje de desorden inicial, la estrategia ejecutada, el total de operaciones realizadas y el desglose por cada tipo de instrucción, sin afectar a las operaciones impresas por stdout.

### Ejemplos de ejecución

#### 1. Ejecución básica y formatos de entrada

```bash
# Ejecución estándar con argumentos separados (usa --adaptive por defecto)
./push_swap 2 1 3 6 5 8

# Ejecución pasando todos los números dentro de una única cadena
./push_swap "4 67 3 87 23"

# Combinación de argumentos individuales y cadenas entre comillas
./push_swap "42 -10" 0 "15 8"

# Lista ya ordenada (no imprime ninguna operación)
./push_swap 1 2 3 4 5
```

#### 2. Selección explícita de estrategia

```bash
# Forzar estrategia Simple O(n^2)
./push_swap --simple 5 4 3 2 1

# Forzar estrategia Medium O(n sqrt(n))
./push_swap --medium 4 67 3 87 23

# Forzar estrategia Complex O(n log n)
./push_swap --complex 4 67 3 87 23

# Forzar explícitamente estrategia Adaptive
./push_swap --adaptive 4 67 3 87 23
```

#### 3. Pruebas de validación y rendimiento (100 y 500 números)

```bash
# Verificar que una secuencia de 5 números queda ordenada correctamente con el checker
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG

# Generar 100 números aleatorios, verificar ordenación y contar operaciones
ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG
./push_swap $ARG | wc -l

# Generar 500 números aleatorios, verificar ordenación y contar operaciones
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG
./push_swap $ARG | wc -l

# Probar una estrategia concreta sobre 500 números
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap --complex $ARG | ./checker_linux $ARG
```

#### 4. Comprobación de memoria y gestión de errores

```bash
# Verificar ausencia de fugas de memoria con Valgrind
valgrind --leak-check=full --show-leak-kinds=all ./push_swap 4 67 3 87 23

# Casos de error esperados (deben mostrar "Error" por stderr)
./push_swap 0 one 2 3
./push_swap 3 2 3
./push_swap 2147483648 1 2
./push_swap ""
```

## Diseño algorítmico y análisis de complejidad

### Estructura de datos e indexación previa

Los elementos se almacenan en una **lista doblemente enlazada** (`t_swap`), donde cada nodo mantiene referencias tanto al elemento siguiente (`next`) como al anterior (`back`). Esto permite navegar en ambos sentidos y ejecutar rotaciones (`ra`/`rb`) y rotaciones inversas (`rra`/`rrb`) mediante reasignación directa de punteros en tiempo $\mathcal{O}(1)$ por movimiento.

Antes de aplicar cualquier algoritmo de ordenación, cada número recibe un **índice normalizado** en el rango $[1, n]$ correspondiente a su posición relativa en el conjunto ordenado. De este modo, todas las estrategias trabajan con enteros consecutivos positivos independientes de los valores originales o de su signo.

### Métrica de desorden

Antes de realizar ninguna operación sobre las pilas, se evalúa el desorden inicial comparando todos los pares posibles $(i, j)$ con $0 \le i < j < n$:

$$\text{disorder} = \frac{\text{pares con } a[i] > a[j]}{\binom{n}{2}}$$

* Si la pila ya está ordenada, $\text{disorder} = 0$ y el programa finaliza sin emitir operaciones.
* Si la pila está en orden estrictamente inverso, $\text{disorder} = 1$.

### Estrategias implementadas

#### 1. Estrategia Simple — $\mathcal{O}(n^2)$

Basada en la detección de la **Subsecuencia Creciente Más Larga (LIS)** circular sobre la pila `a` seguida de **inserción por coste mínimo (Greedy Insertion)**:

1. Se calcula para cada nodo la longitud de la subsecuencia creciente que termina en él y se marcan con `keep = 1` los nodos pertenecientes a la LIS máxima para mantenerlos en `a`.
2. Los elementos restantes (`keep = 0`) se trasladan a `b` mediante `pb`.
3. En cada iteración, se evalúa el coste de mover cada nodo de `b` a su posición exacta en `a` (calculando rotaciones hacia arriba o hacia abajo y aprovechando rotaciones simultáneas `rr` / `rrr` cuando ambas pilas giran en el mismo sentido).
4. Finalmente, se rota `a` hasta situar el índice `1` en la cima.

* **Complejidad en operaciones:** $\mathcal{O}(n^2)$ en el peor caso debido al cálculo iterativo de costes y desplazamientos sobre las pilas.
* **Complejidad espacial:** $\mathcal{O}(n)$ para los nodos de las pilas `a` y `b`.

#### 2. Estrategia Medium — $\mathcal{O}(n\sqrt{n})$

Basada en **particionado por bloques (Chunk Sort)**:

1. Se divide el rango de índices en bloques proporcionales a $\sqrt{n}$.
2. Se transfieren los elementos de `a` a `b` bloque a bloque seleccionando en cada paso el nodo del bloque actual con menor coste de rotación hasta la cima. Si el índice pertenece a la mitad inferior del bloque, se realiza un `rb` tras el `pb` para preordenar parcialmente la pila `b`.
3. Una vez vaciada `a`, se devuelven los elementos desde `b` hacia `a` de mayor a menor índice rotando por el camino más corto (`rb` o `rrb`).

* **Complejidad en operaciones:** cada elemento realiza un número de desplazamientos acotado por el tamaño del bloque, obteniendo una cota superior de $\mathcal{O}(n\sqrt{n})$ operaciones.
* **Complejidad espacial:** $\mathcal{O}(n)$.

#### 3. Estrategia Complex — $\mathcal{O}(n \log n)$

Basada en **Radix Sort binario (LSD - Least Significant Digit)**:

1. Se determina el número máximo de bits necesarios para representar el índice mayor $n$, dado por $\lfloor \log_2(n) \rfloor + 1$.
2. Para cada posición de bit $i$ desde el bit menos significativo hasta el más significativo:
   * Se recorren los elementos de `a`: si el bit $i$ del índice es `0`, se envía a `b` (`pb`); si es `1`, permanece en `a` rotando (`ra`).
   * Al filtrar `b`, se inspecciona ya el siguiente bit ($i + 1$) para devolver a `a` (`pa`) aquellos elementos cuyo siguiente bit sea `1` y mantener en `b` (`rb`) los que tengan `0`, optimizando el número de transferencias entre pasadas.

* **Complejidad en operaciones:** se realizan como máximo $\lceil \log_2(n) \rceil$ pasadas sobre $n$ elementos, garantizando una complejidad de $\mathcal{O}(n \log n)$ operaciones independiente del desorden inicial.
* **Complejidad espacial:** $\mathcal{O}(n)$.

#### 4. Estrategia Adaptive (Diseño personalizado)

La estrategia por defecto combina casos especiales de tamaño reducido o inversión total con los regímenes de desorden definidos en el enunciado:

| Condición de entrada | Método seleccionado | Complejidad objetivo | Justificación |
| :--- | :--- | :--- | :--- |
| Pila ordenada o $n < 2$ | Ninguno | $\mathcal{O}(1)$ | No requiere movimientos. |
| $2 \le n \le 5$ | Ordenación directa (`sort_switch`) | $\mathcal{O}(1)$ | Resuelve casos pequeños en un número mínimo y fijo de operaciones. |
| $\text{disorder} = 1$ | Inversión total (`total_reverse`) | $\mathcal{O}(n)$ | Cuando toda la pila está exactamente invertida, basta con volcar y rotar en tiempo lineal sin aplicar algoritmos generales. |
| $\text{disorder} \le 0.2$ | Simple (LIS + inserción por coste) | $\mathcal{O}(n^2)$ | Con bajo desorden, la LIS conserva la mayor parte de la pila en `a`, reduciendo drásticamente los movimientos necesarios. |
| $0.2 < \text{disorder} \le 0.5$ | Medium (Chunk Sort) | $\mathcal{O}(n\sqrt{n})$ | En desorden intermedio, el particionado por rangos equilibra el coste de búsqueda y agrupación sin la sobrecarga fija de pasadas completas por bits. |
| $\text{disorder} > 0.5$ | Complex (Radix Sort binario) | $\mathcal{O}(n \log n)$ | Con alto desorden, el comportamiento determinista $\mathcal{O}(n \log n)$ evita la degradación cuadrática y asegura el cumplimiento de los umbrales de rendimiento para $n = 100$ y $n = 500$. |

## Contribuciones del equipo

* **mjusdado:** *\[Desarrollo del algoritmo simple, del algoritmo complejo y del Total Disorder. Limpieza de la libft. Limpieza y organización de los archivos.
                * Desarrollo de las flags\]*
* **cyelmo-l:** *\[Desarrollo del algoritmo medio, del super simple y del calculador de disorder. Adaptación de la libft. Comentarios en el código. Desarrollo
                * de list_utils\]*
* El resto de archivos y funcionalidades sin mencionar han sido desarrolladas completamente de manera conjunta y simultánea. A su vez las contricuciones atribuidas de manera personal, no han sido desarrolladas únicamente por el usuario mencionado, han recibido colaboración y ayuda de ambas partes.

## Recursos y uso de IA

### Referencias técnicas

* **Donald E. Knuth**, *The Art of Computer Programming, Volume 3: Sorting and Searching* — Fundamentos de análisis asintótico y algoritmos clásicos de ordenación.
* Documentación y especificaciones del proyecto **push_swap** (Currículo 42, versión 1.2).
* Artículos y guías técnicas sobre algoritmos de ordenación en dos pilas (Radix Sort LSD binario, Chunk Sort y Longest Increasing Subsequence aplicada a `push_swap`).

### Uso de Inteligencia Artificial

Durante la fase final del proyecto se utilizó asistencia de Inteligencia Artificial exclusivamente como herramienta de apoyo para:

* **Revisión de seguridad y robustez del código:** verificación de gestión de memoria dinámica, prevención de fugas de memoria (*memory leaks*), revisión de casos límite en el parseo de argumentos y comprobación de posibles fallos de segmentación antes de la entrega.
* **Documentación:** estructuración y redacción técnica de este archivo `README.md` de acuerdo con los requisitos establecidos en el *subject*.