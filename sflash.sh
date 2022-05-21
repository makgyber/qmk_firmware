avrdude -p atmega32u4 -P /dev/tty.usbmodem14201  -c arduino  -U flash:w:$1
