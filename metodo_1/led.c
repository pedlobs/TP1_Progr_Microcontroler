#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <avr/io.h>


void main(int argc, char *argv[])
{
  DDRB = 0b00000000;
  DDRB |= (1 << PB5);

  while(1){
  PORTB |= (1 << PB5); 
  PORTB &= ~(1 << PB5); 
  };
}
