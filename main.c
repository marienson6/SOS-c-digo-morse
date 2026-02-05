#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED 5

void pisca_led(int tempo, int vezes, int troca) {
for (int i = 0; i < vezes; i++)
{
    gpio_set_level(troca,1);
  vTaskDelay(tempo/ portTICK_PERIOD_MS);
  gpio_set_level(troca,0);
  vTaskDelay(100/ portTICK_PERIOD_MS);
   
}
}
void S (){
    pisca_led(100, 3, LED);
vTaskDelay(300 / portTICK_PERIOD_MS);
}
void O(){
    pisca_led(500, 3, LED);
vTaskDelay(300 / portTICK_PERIOD_MS);
}
void app_main() {
   gpio_set_direction(LED,GPIO_MODE_OUTPUT);
  
  
  while (true) {
S();
O();
S();
}
}