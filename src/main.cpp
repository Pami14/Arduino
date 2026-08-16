#include <avr/io.h>
#include <util/delay.h>

int main()
{
    // Set PB0-PB3 as outputs (IN1-IN4)
    DDRB |= (1 << PB0) | (1 << PB1) | (1 << PB2) | (1 << PB3);

    while (1)
    {
        // Step 1: IN1 only
        PORTB = (PORTB & ~0x0F) | (1 << PB0);
        _delay_ms(2);

        // Step 2: IN2 only
        PORTB = (PORTB & ~0x0F) | (1 << PB1);
        _delay_ms(2);

        // Step 3: IN3 only
        PORTB = (PORTB & ~0x0F) | (1 << PB2);
        _delay_ms(2);

        // Step 4: IN4 only
        PORTB = (PORTB & ~0x0F) | (1 << PB3);
        _delay_ms(2);
    }

    return 0;
}