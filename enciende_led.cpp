#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/cyw43_arch.h"

/**
 * @brief Programa principal
*/
int main(void) {
  // Inicializo el USB
  stdio_init_all();
  gpio_init(15);
  gpio_set_dir(15, GPIO_OUT);
  if (cyw43_arch_init()) {
        printf("Wi-Fi init failed");
        return -1;
    }

  // Mensaje por USB
  printf("\nHola mundo!\n");

  while (true) {
    // Prendo LED
    gpio_put(15, 1);
    // Mensaje por USB
    printf("LED prendido\n");
    // Demora
    sleep_ms(1000);
    // Apago LED
    gpio_put(15, 0);
    // Mensaje por USB
    printf("LED apagado\n");
    // Demora
    sleep_ms(1000);
  }
  return 0;
}