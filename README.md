# Programas en C para Visual Studio Code

## Contenido
- `suma_dos_numeros.c`: Solicita dos numeros y muestra su suma.
- `area_triangulo.c`: Solicita la base y la altura de un triangulo y calcula su area.

## Como compilar y ejecutar en VS Code
1. Descomprime esta carpeta y abrela en Visual Studio Code (`Archivo > Abrir carpeta...`).
2. Abre la terminal integrada (`Ctrl + ñ` o `Terminal > New Terminal`).
3. Ejecuta los siguientes comandos:

### Suma de dos numeros
```bash
gcc suma_dos_numeros.c -o suma_dos_numeros && ./suma_dos_numeros
```

### Area de un triangulo
```bash
gcc area_triangulo.c -o area_triangulo && ./area_triangulo
```
*(En PowerShell de Windows, usa `gcc archivo.c -o archivo.exe; .\archivo.exe`)*
