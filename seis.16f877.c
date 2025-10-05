#include <seis.16f877.h>
#fuses NOWDT    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
//#fuses WDT     //haciva perro guardian
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz.
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(b)
#use standard_io(a)
#use standard_io(c)
#use standard_io(d)
//#use delay(clock = 20Mhz)
int time = 5;
int timer0 = 0;
int cuenta=0;
int matriz[10] = {0b00111111 , 0b00000110 , 0b01011011 , 0b01001111 , 0b1100110 , 0b01101101 , 0b01111101 , 0b00000111 , 0b01111111 , 0b01101111};
int unidades;
int decenas;
int centenas;

/*
#int_timer0
void funcion1()
{
output_bit (pin_b3, 1);
delay_ms(5);
set_timer0(60);
 //  cuenta = cuenta + 1;
 //  if (cuenta == 3)
 //  {
 //  cuenta = 0;
/*  
    timer0 = timer0 + 1;                  // 123
     centenas = timer0/100;                  // 1
     decenas = (timer0 - (centenas*100))/10;   // 2
     unidades = (timer0 - (centenas*100) - (decenas*10));
     
     output_bit (pin_a1, 0);
     output_bit (pin_a2, 1);
     output_bit (pin_a3, 1);
     output_d (matriz[unidades]);
     delay_ms(time);
     
     output_bit (pin_a1, 1);
     output_bit (pin_a2, 0);
     output_bit (pin_a3, 1);
     output_d (matriz[decenas]);
     delay_ms(time);
     
     output_bit (pin_a1, 1);
     output_bit (pin_a2, 1);
     output_bit (pin_a3, 0);
     output_d (matriz[centenas]);
     delay_ms(time);
     set_timer0(60);

 //  }
*/

#int_timer2
void interrupcion_timer2()
{
output_toggle(pin_b2);
set_timer2(0);
}


void main()
{
   //setup_timer_0(OPTION_REG = 0b 0000_1000);
  // setup_timer_0(RTCC_INTERNAL | RTCC_DIV_256);
 //  set_timer0(60);     // aprox 10ms
 //  enable_interrupsts(ITCON = 0b1110_0000)
 //  enable_interrupts (int_timer0 | global);
   //pr2=155  >> 500us
   setup_timer_2(t1_div_by_16, 155, 1);
   set_timer2(0);
   enable_interrupts (global | int_timer2);
   
   
   while(TRUE)
   {
   /*
output_bit (pin_b3,0);
cuenta = get_timer0();
if (cuenta == 255)
{
output_bit (pin_b3, 1);
delay_ms(5);
set_timer0 (60);
}
*/
}
}
