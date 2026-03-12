# Piedra, Papel o Tijera en C++

Este proyecto muestra **tres formas diferentes de programar el juego Piedra, Papel o Tijera en C++** para entender distintos estilos de programación.

## Versiones del programa

- Programación **Lineal**
- Programación **Modular**
- Programación **Orientada a Objetos (POO)**

El objetivo es comparar cómo cambia la estructura del programa según el paradigma utilizado.

---

# 1. Programación Lineal

La versión lineal es la forma más simple.  
Todo el código se encuentra dentro de la función `main()`.

### Características

- No utiliza funciones adicionales
- No utiliza clases
- Todo el flujo del programa está en `main()`

### Flujo

1. Se pide la jugada del Jugador 1
2. Se pide la jugada del Jugador 2
3. Se comparan las jugadas
4. Se muestra el ganador o empate

---

# 2. Programación Modular

La versión modular divide el programa en **funciones**.

### Características

- El programa se divide en funciones
- Cada función tiene una tarea específica
- El código es más organizado

### Funciones

**pedirJugada()**

Solicita la jugada al jugador.

**determinarGanador()**

Compara las jugadas y decide quién gana.

---

# 3. Programación Orientada a Objetos (POO)

En esta versión se usa una **clase** para representar a cada jugador.

### Clase Jugador

**Atributos**

- `jugada` → elección del jugador
- `puntaje` → puntos del jugador

**Métodos**

- `setJugada()` → asigna la jugada
- `getJugada()` → devuelve la jugada

### Objetos

- `j1` → jugador 1
- `j2` → jugador 2

---

# Comparación

| Tipo | Organización | Funciones | Clases |
|-----|-----|-----|-----|
| Lineal | Todo en main | No | No |
| Modular | Funciones | Sí | No |
| POO | Objetos | Sí | Sí |

---

# Conclusión

Las tres versiones resuelven el mismo problema pero con diferentes estilos de programación.

- **Lineal:** simple
- **Modular:** organizado
- **POO:** estructurado con objetos