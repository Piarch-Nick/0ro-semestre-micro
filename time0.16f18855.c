#include <time0.16f18855.h>
#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(a)
#use standard_io(b)
#use standard_io(c)
//#use delay(clock = 20Mhz)

int16 count=0;

#INT_TIMER0
void interrupcion ()
{
count = count + 1;
if (count == 500)
   {
   output_toggle(pin_a0); //parpadea cada segundo
   count = 0;
   // se vuelve a recargar en 99 hasta que desborde en 255 y regrese...
 // set_timer0(250);
   }
else if (count < 500)
{
   
}
 set_timer0(99);
}
void main()
{
  // setup_counters(RTCC_INTERNAL,RTCC_DIV_32);
   setup_timer_0(RTCC_INTERNAL | RTCC_8_BIT |RTCC_DIV_32);
   enable_interrupts(int_timer0);
   enable_interrupts(global);
   set_timer0(99);

   while(TRUE)
   {
      //TODO: User Code
   }

}
