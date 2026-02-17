#define F_CPU 16000000UL

#include <avr/io.h>
#include <avr/interrupt.h>

void timer1_init()
{
	// CTC mode (Clear Timer on Compare Match)
	TCCR1A = 0;
	TCCR1B = (1<<WGM12);

	// Compare value for 1 second
	OCR1A = 15624;

	// Enable compare interrupt
	TIMSK1 = (1<<OCIE1A);

	// Start timer with prescaler 1024
	TCCR1B |= (1<<CS12) | (1<<CS10);
}

int main(void)
{
	// Set PB5 (Arduino pin 13) as output
	DDRB |= (1<<PB5);

	timer1_init();

	sei();   // enable global interrupts

	while (1)
	{
		// do nothing, timer handles everything
	}
}

// This runs every compare match
ISR(TIMER1_COMPA_vect)
{
	PORTB ^= (1<<PB5);
}
