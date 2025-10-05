#include <matriz leds.h>


#use standard_io(b)
#use standard_ioc)


int estado=0;
                    // LSB[0]                            //MSB[3]
int numero_0[4] = {0b11101111, 0b11011001, 0b10111001, 0b01111111};
int numero_1[4] = {0b11101000, 0b11011000, 0b10111000, 0b01111000};
int numero_2[4] = {0b11100111, 0b11010100, 0b10110111, 0b01111111};
int numero_3[4] = {0b11101111, 0b11011110, 0b10111000, 0b01111111};
int numero_4[4] = {0b11101010, 0b11011010, 0b10111110, 0b01111000};
int numero_5[4] = {0b11101110, 0b11010010, 0b10111110, 0b01111100};
int numero_6[4] = {0b11101110, 0b11010010, 0b10111110, 0b01111110};
int numero_7[4] = {0b11101111, 0b11011110, 0b10111000, 0b01111000};

int numero_8[4] = {0b11101110, 0b11011110, 0b10111000, 0b01111000};
int numero_9[4] = {0b11101111, 0b11011110, 0b10111000, 0b01111000};
int numero_10[4] = {0b11101111, 0b11011110, 0b10111000, 0b01111000};// *
int numero_11[4] = {0b11101111, 0b11011110, 0b10111000, 0b01111000};// #

int16 time= 50;


void Busqueda()
{
      output_bit(pin_c0,1);
      output_bit(pin_c1,0);
      output_bit(pin_c2,0);
      if(input(pin_c3) == 1) {estado=1;}
      if(input(pin_c4) == 1) {estado=4;}
      if(input(pin_c5) == 1) {estado=7;}
      if(input(pin_c6) == 1) {estado=10;}
      
      output_bit(pin_c0,0);
      output_bit(pin_c1,1);
      output_bit(pin_c2,0);
      if(input(pin_c3) == 1) {estado=2;}
      if(input(pin_c4) == 1) {estado=5;}
      if(input(pin_c5) == 1) {estado=8;}
      if(input(pin_c6) == 1) {estado=0;}
      
      output_bit(pin_c0,0);
      output_bit(pin_c1,0);
      output_bit(pin_c2,1);
      if(input(pin_c3) == 1) {estado=3;}
      if(input(pin_c4) == 1) {estado=6;}
      if(input(pin_c5) == 1) {estado=9;}
      if(input(pin_c6) == 1) {estado=11;}
 
}
void Ejecucion()
{
      if (estado == 0)
      {
            output_b(numero_0[0]);
            delay_ms(time);
            output_b(numero_0[1]);
            delay_ms(time);
            output_b(numero_0[2]);
            delay_ms(time);
            output_b(numero_0[3]);
            delay_ms(time);
      }
      else if (estado == 1)
      {
            output_b(numero_1[0]);
            delay_ms(time);
            output_b(numero_1[1]);
            delay_ms(time);
            output_b(numero_1[2]);
            delay_ms(time);
            output_b(numero_1[3]);
            delay_ms(time);
      }
     else if (estado == 2)
      {
            output_b(numero_2[0]);
            delay_ms(time);
            output_b(numero_2[1]);
            delay_ms(time);
            output_b(numero_2[2]);
            delay_ms(time);
            output_b(numero_2[3]);
            delay_ms(time);
      }
       else if (estado == 3)
      {
            output_b(numero_3[0]);
            delay_ms(time);
            output_b(numero_3[1]);
            delay_ms(time);
            output_b(numero_3[2]);
            delay_ms(time);
            output_b(numero_3[3]);
            delay_ms(time);
      }
       else if (estado == 4)
      {
            output_b(numero_4[0]);
            delay_ms(time);
            output_b(numero_4[1]);
            delay_ms(time);
            output_b(numero_4[2]);
            delay_ms(time);
            output_b(numero_4[3]);
            delay_ms(time);
      }
       else if (estado == 5)
      {
            output_b(numero_5[0]);
            delay_ms(time);
            output_b(numero_5[1]);
            delay_ms(time);
            output_b(numero_5[2]);
            delay_ms(time);
            output_b(numero_5[3]);
            delay_ms(time);
      }
       else if (estado == 6)
      {
            output_b(numero_6[0]);
            delay_ms(time);
            output_b(numero_6[1]);
            delay_ms(time);
            output_b(numero_6[2]);
            delay_ms(time);
            output_b(numero_6[3]);
            delay_ms(time);
      }
}
void main()
{


   while(TRUE)
   {
   
   Busqueda();
   Ejecucion();
    
   }

}
