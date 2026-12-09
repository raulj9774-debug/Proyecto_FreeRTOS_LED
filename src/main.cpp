
#include <STM32FreeRTOS.h>
#include <FastLED.h>

// =====================================
// CONFIGURACION DE LA TIRA LED
// =====================================

#define NUM_LEDS 60
#define DATA_PIN PB5
#define BRIGHTNESS 80

// Arreglo para almacenar los colores
CRGB leds[NUM_LEDS];

// Variable para controlar los colores
uint8_t hue = 0;

// =====================================
// TAREA DE ANIMACION
// =====================================

void TareaAnimacion(void *pvParameters)
{
    while (1)
    {
        // Generar los colores del arcoiris
        fill_rainbow(leds, NUM_LEDS, hue, 7);

        // Enviar los colores a la tira LED
        FastLED.show();

        // Cambiar el tono para generar movimiento
        hue++;

        // Esperar 30 milisegundos
        vTaskDelay(pdMS_TO_TICKS(30));
    }
}

// =====================================
// CONFIGURACION INICIAL
// =====================================

void setup()
{
    // Inicializar comunicacion serial
    Serial.begin(115200);

    // Configurar la tira LED WS2818
    FastLED.addLeds<WS2818, DATA_PIN, GRB>(
    leds,
    NUM_LEDS
);

    // Configurar brillo
    FastLED.setBrightness(BRIGHTNESS);

    // Apagar todos los LED al iniciar
    FastLED.clear();
    FastLED.show();

    // Crear tarea de FreeRTOS
    BaseType_t resultado = xTaskCreate(
        TareaAnimacion,
        "AnimacionLED",
        256,
        NULL,
        1,
        NULL
    );

    // Verificar si se creo la tarea
    if (resultado != pdPASS)
    {
        Serial.println("Error al crear la tarea");
        while (1)
        {
        }
    }

    // Iniciar FreeRTOS
    vTaskStartScheduler();

    // Si el scheduler no inicia
    while (1)
    {
    }
}

// =====================================
// BUCLE PRINCIPAL
// =====================================

void loop()
{
    // FreeRTOS administra la tarea de animacion
}
