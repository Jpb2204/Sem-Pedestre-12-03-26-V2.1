1-Definição dos pinos
#define RED 4
#define GREEN 14

2-Função controlar_leds
void controlar_leds(int vermelho, int verde){
gpio_set_level(RED, vermelho);
gpio_set_level(GREEN, verde);
}

Essa função serve para ligar ou desligar os LEDs.

gpio_set_level(RED, vermelho);
Define o estado do LED vermelho.

gpio_set_level(GREEN, verde);
Define o estado do LED verde.

3-Função piscar_led
void piscar_led(int pino, int vezes){ 
for(int i = 0; i < vezes; i++){ 
gpio_set_level(pino, 1); 
vTaskDelay(200 / portTICK_PERIOD_MS); 
gpio_set_level(pino, 0); 
vTaskDelay(200 / portTICK_PERIOD_MS); 
} 
}

Essa função faz qualquer LED piscar.

for(int i = 0; i < vezes; i++)

Significa:
- começa com i = 0
- repete enquanto i < vezes
- aumenta i a cada repetição
(Se vezes = 5
o LED pisca 5 vezes.)

4- Configuração dos pinos
gpio_set_direction(RED, GPIO_MODE_OUTPUT);
gpio_set_direction(GREEN, GPIO_MODE_OUTPUT);

Define que os pinos serão saídas.
Isso é necessário para controlar LEDs.

5- Verde (indicando que o pedestre pode atravessar)
printf("Pode atravessar\n");
controlar_leds(0,1);
vTaskDelay(3000 / portTICK_PERIOD_MS);

O que acontece:
- printf("Pode atravessar\n"); (escreve "Pode atravessar" na tela)
- controlar_leds(0,1); (LED verde liga, pois 0 seria o LED vermelho (Desligado) e 1 seria o LED verde (Ligado) seguindo a void controlar_leds)
- vTaskDelay(3000 / portTICK_PERIOD_MS); (espera 3 segundos ou 3000 ms)

6- Verde (Indicando que o sinal vai fechar)
printf("Atenção! Vai fechar\n");
piscar_led(GREEN,5);

O que acontece:
- printf("Atenção! Vai fechar\n"); (escreve "Atenção! Vai fechar" na tela)
- piscar_led(GREEN,5); (LED verde pisca 5 vezes, pois seguindo void piscar_led selecionamos o pino e a quantidade de vezes para piscar)

7- Vermelho (indicando que o pedestre não pode atravessar)
printf("Pare\n");
controlar_leds(1,0);
vTaskDelay(3000 / portTICK_PERIOD_MS);

O que acontece:
- printf("Pare\n"); (escreve "Pare" na tela)
- controlar_leds(1,0);(LED vermelho liga, pois 1 seria o LED vermelho (Ligado) e 0 seria o LED verde (Desligado) seguindo a void controlar_leds)
- vTaskDelay(3000 / portTICK_PERIOD_MS); (espera 3 segundos ou 3000 ms)

8- Vermelho (indicando que o pedestre não pode atravessar)
printf("Atenção! Vai abrir\n");
piscar_led(RED,5);

O que acontece:
- printf("Atenção! Vai abrir\n"); (escreve "Atenção! Vai abrir" na tela)
- piscar_led(RED,5); (LED vermelho pisca 5 vezes, pois seguindo void piscar_led selecionamos o pino e a quantidade de vezes para piscar)
