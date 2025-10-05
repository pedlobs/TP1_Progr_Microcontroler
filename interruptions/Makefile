default:
	avr-gcc -O0 -DF_CPU=16000000UL -mmcu=atmega328p -c -o interruptions.o interruptions.c
	avr-gcc -o interruptions.bin interruptions.o
	avr-objcopy -O ihex -R .eeprom interruptions.bin interruptions.hex
	sudo avrdude -F -V -c arduino -p ATMEGA328P -P /dev/ttyACM0 -b 115200 -U flash:w:interruptions.hex
