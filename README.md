# Sistema Bancario por Consola (C++17)

## Compilar y ejecutar
Abrir una terminal dentro de la carpeta `SistemaBancario`.

## Administrador semilla
Usuario `admin`, clave `admin123`.

## Guion de demostracion (puntos 10 a 12)
Escribir los montos sin puntos ni comas.

1. Entrar como `admin`. Opcion 1: crear trabajador `laura` / `1234`. Cerrar sesion.
2. Entrar como `laura`. Opcion 1: crear cliente (documento `1001`, usuario `carlos`, clave `abcd`).
   Opcion 2: abrir ahorros con 800000. Opcion 2: abrir corriente con 200000. Cerrar sesion.
3. Entrar como `carlos`. Opcion 1: consultar saldos. Opcion 2: transferir 150000 de la
   cuenta 1 a la 2. Opcion 1 y 3: comprobar saldos y movimientos.

## Alcance
Cubre los puntos 10, 11 y 12 del guion. No incluye transferencias a terceros, pagos, extractos,
bolsillos, cheques, tarjeta debito, seguridad ni PQR. Los datos se guardan solo en memoria.

## Conceptos de POO
- Herencia: Usuario -> Admin, Trabajador, Cliente; Cuenta -> CuentaAhorros, CuentaCorriente.
- Polimorfismo: `rol()`, `tipo()`, `cupoSobregiro()`, `mostrarSaldos()`.
- Composicion: Cliente tiene cuentas; Cuenta tiene movimientos.
- Encapsulamiento: atributos privados; el saldo solo cambia con `debitar` y `acreditar`.
- Ahorros no permite girar mas que el saldo; corriente tiene sobregiro de $500000.

## Evidencia de ejecucion
profe en el documento de `bitacora_prueba.txt`,  hay una prueba con los tres roles, se me olvido aclarar que no pude terminar el proyecto al 100 % pues la verdad no pude hacerlo todo, por eso decidi hacer el proyectocon una prueba de los tres roles que son los puntos 10-11-12.
