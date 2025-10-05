#include <sensor ultrasonico 2.h>
#fuses nowdt    //desactiva perro guardian. es un temporizador que reinicia el microcontrolador si detecta que el programa se ha quedado atascado en un bucle infinito
#fuses hs         // para configurar el pic a frecuencias de clk mas de 8M Hz. 
#fuses noprotect  //permite que el código almacenado en el microcontrolador pueda ser leído por dispositivos externos, lo cual puede ser útil durante el desarrollo y la depuración, pero no es recomendable para productos finales donde se desea proteger la propiedad intelectual.
#fuses noput
#fuses nolvp
//#fuses nomclr     //El fusible NOMCLR desactiva la función de Master Clear (MCLR) del microcontrolador. Cuando NOMCLR está activado, el pin MCLR se convierte en una entrada digital normal en lugar de ser utilizado para reiniciar el microcontrolador1. Esto puede ser útil si necesitas más pines de entrada/salida y no necesitas la función de reinicio externo.
//#fuses novregen   // se utiliza para desactivar la función de Voltage Regulator Enable (VREGEN) en algunos microcontroladores PIC. Esta función controla el regulador de voltaje interno del microcontrolador.. Al usar #FUSES NOVREGEN, se desactiva esta función, lo que puede ser útil en situaciones donde se utiliza una fuente de alimentación externa regulada o cuando se desea reducir el consumo de energía
#use standard_io(a)
#use standard_io(b)
#use standard_io(c)

short aviso=0;

#INT_EXT
void interrupcion()
{
   aviso=1;
 //  clear_interrupt(INT_IOC);
}


void main()
{
output_low(pin_b6); 
output_low(pin_b5);
enable_interrupts(INT_EXT);
EXT_INT_EDGE(L_TO_H);
enable_interrupts(global);

   while(TRUE)
   {
         if(aviso == 0)
         {
               output_bit(pin_b6,1);
         }
         else if (aviso == 1)
         {
               output_toggle(pin_b5);
               delay_ms(150);
                aviso=0;
         }
         
   }

}
