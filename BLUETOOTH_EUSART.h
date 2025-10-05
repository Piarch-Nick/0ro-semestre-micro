#include <16F18855.h>
#device ADC=10
#use delay(crystal=20000000)

#pin_select U1TX = PIN_C6
#pin_select U1RX = PIN_C7

#use rs232(baud=38400,parity=N,xmit=PIN_C6,rcv=PIN_C7,bits=8,stream=PORT1)

