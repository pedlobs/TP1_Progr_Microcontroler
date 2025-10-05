#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <avr/io.h>


void main(int argc, char *argv[])
{
  DDRB = 0b00000000;
  DDRB |= (1 << PB5);

  asm volatile (
      "loop_toggle:\n"
      "sbi 0x03, 5\n"
      "rjmp loop_toggle\n"
    );
}
