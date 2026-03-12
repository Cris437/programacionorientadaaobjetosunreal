# Programación Orientada a Objetos

Colección de ejercicios de programación en C++ enfocados en Programación Orientada a Objetos (POO), estructuras de control, funciones y validación de datos.

## 📁 Estructura del Proyecto

```
├── cuentabancaria.cpp          # Clase de cuenta bancaria (en desarrollo)
├── tareas/
│   ├── juego de cacho.cpp      # Juego de dados con puntuación
│   ├── piedra papel o tijera.cpp
│   ├── piedra papel y tijera con funciones.cpp
│   ├── piedra papel o tijera modular.cpp
│   ├── tarea de laboratoria avanzada.cpp
│   ├── Pieza torre.cpp         # Clase Torre del ajedrez
│   └── validar fechas.cpp      # Validador de fechas con cálculo de años bisiestos
└── README.md
```

---

## 📋 Descripción de Ejercicios

### 🏦 **cuentabancaria.cpp**
**Descripción:** Clase `cuentaBancaria` que representa una cuenta bancaria with propiedades privadas.

**Concepto:** POO - Encapsulación
- **Atributos:**
  - `id`: Identificador de la cuenta
  - `nroCuenta`: Número de cuenta
  - `saldo`: Saldo disponible

- **Métodos:**
  - `imprimir()`: Mostrar información de la cuenta
  - `depositar()`: Realizar depósitos

**Estado:** En desarrollo ⚠️

---

### 🎲 **juego de cacho.cpp** (tareas/)
**Descripción:** Juego de dados donde se lanzan 3 dados y se calcula puntuación.

**Concepto:** Funciones y lógica condicional
- **Funciones:**
  - `esTrio()`: Verifica si los 3 dados son iguales (50 puntos)
  - `esEscalera()`: Verifica escalera consecutiva (25 puntos)
  - `CalcularPuntaje()`: Calcula puntos según la jugada
  - `ImprimirMarcador()`: Muestra puntos por ronda
  - `JugarPartida()`: Controla el flujo del juego

**Sistema de Puntuación:**
- Trío (3 dados iguales): **50 puntos**
- Escalera (1-2-3, 2-3-4, etc.): **25 puntos**
- Caso contrario: **Suma de los tres dados**

**Entrada:** Número de rondas a jugar

---

### 🪨📄✂️ **piedra papel o tijera.cpp** (tareas/)
**Descripción:** Versión simple del juego piedra, papel o tijera.

**Concepto:** Condicionales y entrada/salida básica

**Reglas:**
- 1 = Piedra: `()`
- 2 = Papel: `[]`
- 3 = Tijera: `8<`

**Flujo:**
1. Ingreso de opción jugador 1
2. Ingreso de opción jugador 2
3. Evaluación de resultado
4. Mostrar ganador o empate

---

### 🪨📄✂️ **piedra papel y tijera con funciones.cpp** (tareas/)
**Descripción:** Versión mejorada del juego con funciones separadas.

**Concepto:** Modularización con funciones

**Funciones:**
- `evaluar()`: Determina ganador (1: gana J1, 0: empate, -1: gana J2)
- `traducir()`: Convierte número a símbolo
- `imprimir()`: Muestra jugadas de ambos jugadores
- `detganador()`: Imprime resultado

**Ventaja:** Código más limpio y reutilizable

---

### 🪨📄✂️ **piedra papel o tijera modular.cpp** (tareas/)
**Descripción:** Versión modular con estructura similar a la anterior pero con nombre de función mejorado.

**Concepto:** POO básica y modularización

**Diferencias:**
- Función `detganador()` para mostrar resultado
- Mejor organización de código
- Estructura similar a versión con funciones

---

### ♞ **Pieza torre.cpp** (tareas/)
**Descripción:** Implementación de la pieza Torre del ajedrez con validación de movimientos.

**Concepto:** POO completa - Clases, atributos privados, métodos públicos

**Clase Torre:**
- **Atributos privados:**
  - `fila`, `columna`: Posición en el tablero (1-8)
  - `esNegra`: Color de la pieza

- **Métodos privados:**
  - `validarMovimiento()`: Verifica si el movimiento es válido (horizontal o vertical)

- **Métodos públicos:**
  - Constructor: `Torre(bool color, int f, int c)`
  - `dibujar()`: Retorna símbolo (`[##]` negra, `[TT]` blanca)
  - `mover()`: Mueve la torre si el movimiento es válido
  - `imprimirEstado()`: Muestra posición actual

**Reglas del Ajedrez para Torre:**
- Se mueve en línea recta: horizontal o vertical
- No puede moverse diagonalmente
- No puede salir del tablero (límites 1-8)

**Ejemplo de uso:**
```cpp
Torre t1(false, 1, 1);  // Torre blanca en a1
t1.mover(1, 5);         // Mover a e1 (válido)
t1.imprimirEstado();    // Mostrar posición
```

---

### 👥 **tarea de laboratoria avanzada.cpp** (tareas/)
**Descripción:** Juego de piedra, papel o tijera con múltiples jugadores usando clases.

**Concepto:** POO avanzada - Clases, encapsulación, métodos privados

**Clase player:**
- **Atributos privados:**
  - `opcionJugada`: Opción seleccionada (1, 2 o 3)
  - `puntaje`: Puntos acumulados

- **Atributos públicos:**
  - `nombre`: Nombre del jugador

- **Métodos privados:**
  - `evaluar()`: Compara jugadas entre dos jugadores

- **Métodos públicos:**
  - Constructor por defecto y con parámetro
  - `seleccionar()`: Pide al jugador su opción
  - `traducir()`: Convierte opción a símbolo
  - `jugar()`: Juega contra otro jugador
  - `obtenerEficiencia()`: Calcula porcentaje de victorias

**Flujo del Programa:**
1. Crea 3 jugadores
2. Cada uno realiza 3 partidas
3. P1 vs P2, P2 vs P3 (3 rondas)
4. Calcula eficiencia de cada jugador

---

### 📅 **validar fechas.cpp** (tareas/)
**Descripción:** Validador de fechas con cálculo de años bisiestos.

**Concepto:** Funciones con lógica compleja y validación de datos

**Funciones:**
- `EsBisiesto()`: Determina si un año es bisiesto
  - Reglas: Divisible por 4 (excepto siglos no divisibles por 400)
  
- `ObtenerDiasDelMes()`: Retorna días del mes considerando años bisiestos
  - 31 días: Enero, Marzo, Mayo, Julio, Agosto, Octubre, Diciembre
  - 30 días: Abril, Junio, Septiembre, Noviembre
  - Febrero: 28 o 29 (si es bisiesto)

- `EsFechaValida()`: Valida mes (1-12) y día según el mes
  
- `EjecutarSimulacion()`: Ejecuta N intentos de validación

**Entrada:**
```
N (cantidad de fechas a validar)
dia mes año
...
```

**Salida:**
- Por fecha válida: "Salto temporal completado"
- Por fecha inválida: "Falla catastrofica: Fecha inexistente"
- Resumen: "Saltos exitosos: X / N"

---

## 🚀 Cómo Compilar y Ejecutar

### Compilación
```bash
# Compilar un archivo individual
g++ -o programa archivo.cpp

# Con más detalles de error
g++ -Wall -std=c++11 -o programa archivo.cpp
```

### Ejecución
```bash
# Windows (cmd)
programa.exe

# Linux/Mac
./programa
```

### Ejemplo: Juego de Cacho
```bash
g++ -o cacho "tareas/juego de cacho.cpp"
cacho.exe
```

---

## 📚 Conceptos de POO Implementados

| Concepto | Archivo |
|----------|---------|
| **Clases básicas** | cuentabancaria.cpp, Pieza torre.cpp |
| **Encapsulación** | Pieza torre.cpp, tarea de laboratoria avanzada.cpp |
| **Métodos privados/públicos** | Pieza torre.cpp, tarea de laboratoria avanzada.cpp |
| **Constructores** | Pieza torre.cpp, tarea de laboratoria avanzada.cpp |
| **Funciones** | Todos los ejercicios |
| **Condicionales** | Todos los ejercicios |
| **Bucles** | juego de cacho.cpp, tarea de laboratoria avanzada.cpp, validar fechas.cpp |

---

## 🎯 Nivel de Dificultad

| Nivel | Ejercicios |
|-------|-----------|
| **Básico** | piedra papel o tijera.cpp |
| **Intermedio** | juego de cacho.cpp, piedra papel y tijera con funciones.cpp |
| **Avanzado** | Pieza torre.cpp, tarea de laboratoria avanzada.cpp, validar fechas.cpp |
| **En desarrollo** | cuentabancaria.cpp |

---

## 💡 Notas

- Todos los programas están escritos en **C++** usando `iostream`
- Utilizan entrada/salida estándar (`cin`, `cout`)
- Enfoque principal en **Programación Orientada a Objetos**
- Algunos ejercicios tienen múltiples versiones para mostrar evolución del código

## 📝 Autor
Cristian - Programación Orientada a Objetos