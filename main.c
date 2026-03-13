#include <stdio.h> 
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
// João Pedro Borges //
#define RED 4
#define GREEN 14

void controlar_leds(int vermelho, int verde){
gpio_set_level(RED, vermelho);
gpio_set_level(GREEN, verde);
}

void piscar_led(int pino, int vezes){
for(int i = 0; i < vezes; i++){
gpio_set_level(pino, 1);
vTaskDelay(200 / portTICK_PERIOD_MS);
gpio_set_level(pino, 0);
vTaskDelay(200 / portTICK_PERIOD_MS);
}
}

void app_main() {
gpio_set_direction(RED, GPIO_MODE_OUTPUT);
gpio_set_direction(GREEN, GPIO_MODE_OUTPUT);
while(true){
// VERDE - ATRAVESSAR
printf("Pode atravessar\n");
controlar_leds(0,1);
vTaskDelay(3000 / portTICK_PERIOD_MS);
// VERDE - ATENÇÃO
printf("Atenção! Vai fechar\n");
piscar_led(GREEN,5);
// VERMELHO - NÃO ATRAVESSAR
printf("Pare\n");
controlar_leds(1,0);
vTaskDelay(3000 / portTICK_PERIOD_MS);
// VERMELHO ATENÇÃO
printf("Atenção! Vai abrir\n");
piscar_led(RED,5);
}
}