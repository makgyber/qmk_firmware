avrdude -p atmega32u4 -P /dev/tty.usbmodem14201  -c avr109  -U flash:w:$1
