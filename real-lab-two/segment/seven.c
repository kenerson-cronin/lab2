#include "pico/stdlib.h"

int main() {
//make segments and their pins
  const int b = 21;
  const int a = 20;
  const int f = 19;
  const int g = 18;
  const int d = 13;
  const int c = 12;
  const int e = 11;
  char pins [] = {a, b, c, d, e, f, g}; //array of pins
  char zero [] = {0,0,0,0,0,0,1}; //array of what zero looks like
  char one [] = {1,0,0,1,1,1,1}; //array of what one looks like
  char two [] = {0,0,1,0,0,1,0}; //array of what two looks like
  char three [] = {0,0,0,1,0,1,0}; //array of what three looks like
  char four [] = {1,0,0,1,1,0,0}; //array of what four looks like
  char five [] = {0,1,0,1,0,0,0}; //array of what five looks like
  char six [] = {0,1,0,0,0,0,0}; //array of what six looks like
  char seven [] = {0,0,0,1,1,1,1}; //array of what seven looks like
  char eight [] = {0,0,0,0,0,0,0}; //array of what eight looks like
  char nine [] = {0,0,0,1,1,0,0}; //array of what nine looks like
  
  //initilize segments/pins and set strength to 4 mA
  gpio_init(b);
  gpio_set_dir(b, GPIO_OUT);
  gpio_set_drive_strength(b, GPIO_DRIVE_STRENGTH_4MA);
  gpio_init(c);
  gpio_set_dir(c, GPIO_OUT);
  gpio_set_drive_strength(c, GPIO_DRIVE_STRENGTH_4MA);
  gpio_init(d);
  gpio_set_dir(d, GPIO_OUT);
  gpio_set_drive_strength(d, GPIO_DRIVE_STRENGTH_4MA);
  gpio_init(e);
  gpio_set_dir(e, GPIO_OUT);
  gpio_set_drive_strength(e, GPIO_DRIVE_STRENGTH_4MA);
  gpio_init(f);
  gpio_set_dir(f, GPIO_OUT);
  gpio_set_drive_strength(f, GPIO_DRIVE_STRENGTH_4MA);
  gpio_init(g);
  gpio_set_dir(g, GPIO_OUT);
  gpio_set_drive_strength(g, GPIO_DRIVE_STRENGTH_4MA);
  gpio_init(a);
  gpio_set_dir(a, GPIO_OUT);
  gpio_set_drive_strength(a, GPIO_DRIVE_STRENGTH_4MA);
  
  while (true) { //loops through code continuously
    for (int i = 0; i < 7; i++){ //loops through array zero and sets segments to designated 1s or 0s
      gpio_put(pins[i], zero[i]);
      }
      sleep_ms(1000);
    for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){//loops through array one and sets segments to designated 1s or 0s
      gpio_put(pins[i], one[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){ //loops through array two and sets segments to designated 1s or 0s
      gpio_put(pins[i], two[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){ //loops through array three and sets segments to designated 1s or 0s
      gpio_put(pins[i], three[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){ //loops through array four and sets segments to designated 1s or 0s
      gpio_put(pins[i], four[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){ //loops through array five and sets segments to designated 1s or 0s
      gpio_put(pins[i], five[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){//loops through array six and sets segments to designated 1s or 0s
      gpio_put(pins[i], six[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){ //loops through array seven and sets segments to designated 1s or 0s
      gpio_put(pins[i], seven[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){ //loops through array eight and sets segments to designated 1s or 0s
      gpio_put(pins[i], eight[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
    for (int i = 0; i < 7; i++){ //loops through array nine and sets segments to designated 1s or 0s
      gpio_put(pins[i], nine[i]);
      }
      sleep_ms(1000);
      for (int i = 0; i < 7; i++){
      gpio_put(pins[i], 1);
      }
      sleep_ms(500);
      
  }
  return (0);
}
