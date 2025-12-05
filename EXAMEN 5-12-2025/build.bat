@echo off
REM Script para Windows Batch (.bat) para compilar y ejecutar el proyecto modularizado

REM 1. Limpiar ejecutables anteriores (Opcional)
if exist AppPedidos.exe del AppPedidos.exe

echo --- 1. Compilando y Enlazando ---

REM Comando de compilacion final, apuntando a las subcarpetas:
g++ main.cpp src/Vendedor.cpp src/Sucursal.cpp ^
    src/VendedorEmpresa.cpp src/VendedorParticular.cpp src/VendedorProfesional.cpp ^
    -Iinclude -o AppPedidos

REM Verificar si la compilacion fue exitosa usando ERRORLEVEL
IF ERRORLEVEL 1 (
    echo.
    echo ERROR: La compilacion y/o enlazado fallaron. Revise los errores arriba.
    pause
    goto :EOF
)

echo.
echo --- 2. Ejecutando el programa ---
AppPedidos.exe

echo.
echo Ejecucion finalizada.