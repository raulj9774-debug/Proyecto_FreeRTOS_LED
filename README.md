# Proyecto FreeRTOS - Animación LED WS2818

## Descripción
Proyecto desarrollado en C++ utilizando STM32duino, FreeRTOS y la librería FastLED para controlar una tira de 60 LED direccionables WS2818.

## Hardware
- Placa: Blue Pill STM32F103C8.
- Tira LED: WS2818.
- Cantidad de LED: 60.

## Software
- Visual Studio Code.
- PlatformIO.
- Framework STM32duino.
- STM32duino FreeRTOS.
- FastLED.

## Funcionamiento
El programa utiliza una tarea de FreeRTOS para ejecutar una animación de colores tipo arcoíris en la tira LED.

## Configuración
El proyecto utiliza el archivo platformio.ini para administrar las dependencias y configurar la placa STM32.

## Compilación
Para compilar el proyecto se utiliza:

`pio run`

## Estado
El firmware se compiló correctamente. La prueba física de la animación está pendiente porque todavía no se cuenta con la tarjeta y la tira LED.

## Autor
Proyecto académico de FreeRTOS.