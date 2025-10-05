#include <avr/io.h>
#include <util/delay.h>

// Define a frequência da CPU para a função de delay funcionar corretamente
#ifndef F_CPU
#define F_CPU 16000000UL // 16 MHz
#endif

int main(void) {
    // Configura o pino do LED (PB5) como saída
    DDRB |= (1 << PB5);

    while (1) {
        // Liga o LED
        PORTB |= (1 << PB5);
        _delay_ms(500); // Espera 500 ms

        // Desliga o LED
        PORTB &= ~(1 << PB5);
        _delay_ms(500); // Espera 500 ms
    }
    
    return 0;
}
