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
  char lead [] = {0,0,0,0,0,0,0}; //array of what zero looks like
  char end [] = {1,1,1,1,1,1,1}; //array of what one looks like
  
  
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
  
  while (true) {
    for (int i = 0; i < 7; i++){ // sets corresponding pins to corresponding array value
      gpio_put(pins[i], lead[i]);
      sleep_ms(200);
      }
      
    for (int i = 0; i < 7; i++){ //undoes what the first loop did to create a 'loading' circle effect
      gpio_put(pins[i], end[i]);
      sleep_ms(200);
      }
    
  }
  return (0);
}
